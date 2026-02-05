/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_minimap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 10:36:57 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/04/30 09:57:50 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

static int	is_collide(int x, int y, t_data *data)
{
	int	map_x;
	int	map_y;

	map_y = 0;
	while (data->param.map[map_y])
	{
		map_x = 0;
		while (data->param.map[map_y][map_x])
		{
			if (data->param.map[map_y][map_x] == '1')
			{
				if (x >= (map_x * BLOC_SIZE) + (X_CENTER_MM - data->param.x) - 1
					&& y >= map_y * BLOC_SIZE
					+ (Y_CENTER_MM - data->param.y) - 1
					&& x <= map_x * BLOC_SIZE + BLOC_SIZE
					+ (X_CENTER_MM - data->param.x)
					&& y <= map_y * BLOC_SIZE + (BLOC_SIZE - 1)
					+ (Y_CENTER_MM - data->param.y))
					return (1);
			}
			map_x++;
		}
		map_y++;
	}
	return (0);
}

static t_pt	check_between_pxls(t_data *data,
	t_dpt oldpt, t_dpt newpt, int color)
{
	int		steps;
	int		i;
	t_pt	pt;

	pt.x = 0;
	pt.y = 0;
	pt.err = 0;
	i = 0;
	if ((int)fabs(newpt.x - oldpt.x) > (int)fabs(newpt.y - oldpt.y))
		steps = (int)fabs(newpt.x - oldpt.x);
	else
		steps = (int)fabs(newpt.y - oldpt.y);
	while (i <= steps + 1)
	{
		pt.x = (int)round(oldpt.x);
		pt.y = (int)round(oldpt.y);
		if (is_collide(pt.x, pt.y, data))
			return (pt);
		draw_pxl_minimap(&data->img, pt.x, pt.y, color);
		oldpt.x += ((newpt.x - oldpt.x) / ((float) steps + 1));
		oldpt.y += ((newpt.y - oldpt.y) / ((float) steps + 1));
		i++;
	}
	pt.err = 1;
	return (pt);
}

t_pt	ray_casting(t_data *data, int dir_x, int dir_y, int color)
{
	int		draw_x;
	int		draw_y;
	t_pt	pt_ret;
	t_dpt	old_pt;
	t_dpt	new_pt;

	draw_x = X_CENTER_MM - 2;
	draw_y = Y_CENTER_MM - 2;
	while (!is_collide(draw_x, draw_y, data))
	{
		old_pt.x = draw_x;
		old_pt.y = draw_y;
		new_pt.x = draw_x + dir_x;
		new_pt.y = draw_y + dir_y;
		pt_ret = check_between_pxls(data, old_pt, new_pt, color);
		if (pt_ret.err == 0)
			return (pt_ret);
		draw_x = draw_x + dir_x;
		draw_y = draw_y + dir_y;
	}
	return (pt_ret);
}

int	render_minimap(t_data *data)
{
	data->param.dir_x = cos(deg_to_rad(data->param.deg));
	data->param.dir_y = -sin(deg_to_rad(data->param.deg));
	draw_minimap(data);
	draw_view(data, FOV, C_VIEW_MM);
	if (data->keys.f == 1)
		draw_view(data, LIGHT_FOV, C_LIGHT_MM);
	draw_player_arrow(data, 2, 4, 1);
	draw_player_arrow(data, 3, 2, 0);
	draw_player_base(data);
	return (0);
}
