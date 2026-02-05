/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_walls_setters.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 14:37:47 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/04/29 14:38:07 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

t_dpt	set_plane(t_data *data)
{
	t_dpt	plane;

	if (sin(deg_to_rad(data->param.deg)) < 0)
		plane.x = FOV * (sin(deg_to_rad(data->param.deg))
				* sin(deg_to_rad(data->param.deg))) * -1;
	else
		plane.x = FOV * (sin(deg_to_rad(data->param.deg))
				* sin(deg_to_rad(data->param.deg)));
	if (cos(deg_to_rad(data->param.deg)) < 0)
		plane.y = FOV * (cos(deg_to_rad(data->param.deg))
				* cos(deg_to_rad(data->param.deg))) * -1;
	else
		plane.y = FOV * (cos(deg_to_rad(data->param.deg))
				* cos(deg_to_rad(data->param.deg)));
	return (plane);
}

t_dpt	set_delta_dist(t_dpt ray_dir)
{
	t_dpt	delta_dist;

	if (ray_dir.x == 0)
		delta_dist.x = 1e30;
	else
		delta_dist.x = fabs(1 / ray_dir.x);
	if (ray_dir.y == 0)
		delta_dist.y = 1e30;
	else
		delta_dist.y = fabs(1 / ray_dir.y);
	return (delta_dist);
}

t_dpt	set_side_dist(t_data *data, t_dpt ray_dir, t_dpt delta_dist, t_pt *step)
{
	t_dpt	side_dist;
	t_pt	map;

	map.x = (int)(data->param.x / BLOC_SIZE);
	map.y = (int)(data->param.y / BLOC_SIZE);
	step->x = 1;
	step->y = 1;
	if (ray_dir.x < 0)
	{
		side_dist.x = (data->param.x / BLOC_SIZE - map.x) * delta_dist.x;
		step->x = -1;
	}
	else
		side_dist.x = (map.x + 1.0 - data->param.x / BLOC_SIZE) * delta_dist.x;
	if (ray_dir.y < 0)
	{
		side_dist.y = (data->param.y / BLOC_SIZE - map.y) * delta_dist.y;
		step->y = -1;
	}
	else
		side_dist.y = (map.y + 1.0 - data->param.y / BLOC_SIZE) * delta_dist.y;
	return (side_dist);
}

int	set_wall_side(double ray, int val1, int val2)
{
	int	side;

	if (ray > 0)
		side = val1;
	else
		side = val2;
	return (side);
}

int	set_side(t_data *data, t_dpt delta_ray[2], t_dpt *side_dist, t_pt step)
{
	int		hit;
	int		side;
	t_pt	map;

	map.x = (int)(data->param.x / BLOC_SIZE);
	map.y = (int)(data->param.y / BLOC_SIZE);
	hit = 0;
	while (!hit)
	{
		if (side_dist->x < side_dist->y)
		{
			side_dist->x += delta_ray[0].x;
			map.x += step.x;
			side = set_wall_side(delta_ray[1].x, 0, 1);
		}
		else
		{
			side_dist->y += delta_ray[0].y;
			map.y += step.y;
			side = set_wall_side(delta_ray[1].y, 2, 3);
		}
		if (data->param.map[map.y][map.x] == '1')
			hit = 1;
	}
	return (side);
}
