/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_walls.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 14:38:36 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/04/29 14:38:53 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

static void	setup_walls(t_data *data, t_dpt plane, int x, int *side)
{
	t_dpt	ray_dir;
	t_dpt	side_dist;
	t_dpt	delta_dist;
	t_pt	step;

	ray_dir.x = data->param.dir_x + plane.x * ((2 * x) / (double)W_WIDTH - 1);
	ray_dir.y = data->param.dir_y + plane.y * ((2 * x) / (double)W_WIDTH - 1);
	delta_dist = set_delta_dist(ray_dir);
	side_dist = set_side_dist(data, ray_dir, delta_dist, &step);
	*side = set_side(data, (t_dpt[2]){delta_dist, ray_dir}, &side_dist, step);
	if (*side == 0 || *side == 1)
	{
		data->param.perp_wall_dist = side_dist.x - delta_dist.x;
		data->param.wall_x = (data->param.y / BLOC_SIZE)
			+ data->param.perp_wall_dist * ray_dir.y;
	}
	else
	{
		data->param.perp_wall_dist = side_dist.y - delta_dist.y;
		data->param.wall_x = (data->param.x / BLOC_SIZE)
			+ data->param.perp_wall_dist * ray_dir.x;
	}
}

void	render_walls(t_data *data)
{
	int		x;
	int		side;
	t_dpt	plane;

	data->param.dir_x = cos(deg_to_rad(data->param.deg));
	data->param.dir_y = -sin(deg_to_rad(data->param.deg));
	plane = set_plane(data);
	x = 0;
	while (x < W_WIDTH)
	{
		setup_walls(data, plane, x, &side);
		draw_texture(x, (int)(W_HEIGHT / data->param.perp_wall_dist),
			side, data);
		x++;
	}
}
