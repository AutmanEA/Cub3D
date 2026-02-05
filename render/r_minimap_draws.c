/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_minimap_draws.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 09:50:04 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/04/30 09:53:01 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

void	draw_cubes(t_data *data, int x, int y, int color)
{
	int	i;
	int	j;

	i = 0;
	while (i < BLOC_SIZE)
	{
		j = 0;
		while (j < BLOC_SIZE)
		{
			if (data->param.map[y][x] != ' ')
				draw_pxl_minimap(&data->img, j + BLOC_SIZE * x + X_CENTER_MM
					- data->param.x, i + BLOC_SIZE * y + Y_CENTER_MM
					- data->param.y, color);
			j++;
		}
		i++;
	}
}

void	draw_minimap(t_data *data)
{
	int	x;
	int	y;
	int	color;

	y = 0;
	color = C_FLOOR_MM;
	while (data->param.map[y])
	{
		x = 0;
		while (data->param.map[y][x])
		{
			if (data->param.map[y][x] == '1')
				color = C_WALLS_MM;
			else
				color = C_FLOOR_MM;
			draw_cubes(data, x, y, color);
			x++;
		}
		y++;
	}
}

void	draw_view(t_data *data, double fov, int color)
{
	t_pt	pt_to_draw;
	int		i;
	double	amp;

	pt_to_draw.x = 0;
	pt_to_draw.y = 0;
	i = 0;
	amp = data->param.deg - (fov * 50);
	while (i < (fov * 100))
	{
		pt_to_draw = ray_casting(data, cos(deg_to_rad((int)amp % 360))
				* 10000, -sin(deg_to_rad((int)amp % 360)) * 10000, color);
		draw_pxl_minimap(&data->img, pt_to_draw.x, pt_to_draw.y, color);
		i++;
		amp++;
	}
}

void	draw_player_base(t_data *data)
{
	int	i;
	int	j;
	int	p_color;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			p_color = C_RED;
			if (j == 0 || i == 0 || j == 3 || i == 3)
				p_color = C_YELLOW;
			draw_pxl_minimap(&data->img, X_CENTER_MM - i,
				Y_CENTER_MM - j, p_color);
			j++;
		}
		i++;
	}
}

void	draw_player_arrow(t_data *data, int pos, int size, int correction)
{
	int	i;
	int	j;
	int	x_dr;
	int	y_dr;

	i = 0;
	while (i < pos)
	{
		j = 0;
		while (j < pos)
		{
			x_dr = X_CENTER_MM - i + data->param.dir_x * size;
			y_dr = Y_CENTER_MM - j + data->param.dir_y * size;
			if (correction)
			{
				if (x_dr > X_CENTER_MM)
					x_dr -= 1;
				if (y_dr > Y_CENTER_MM)
					y_dr -= 1;
			}
			draw_pxl_minimap(&data->img, x_dr, y_dr, C_YELLOW);
			j++;
		}
		i++;
	}
}
