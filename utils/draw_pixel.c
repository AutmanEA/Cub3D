/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_pixel.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 14:39:37 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/05/16 08:58:37 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

void	draw_pxl_minimap(t_img *img, int x, int y, int color)
{
	char	*pixel;

	if ((x > W_WIDTH - 10 || x < DRAW_X_MINIMAP)
		|| (y > W_HEIGHT - 10 || y < DRAW_Y_MINIMAP))
		return ;
	pixel = img->addr + (y * img->linelen + x * (img->bpp / 8));
	*(int *) pixel = color;
}

void	draw_pxl(t_img *img, int x, int y, int color)
{
	char	*pixel;

	if ((x > W_WIDTH || x < 0) || (y > W_HEIGHT || y < 0))
		return ;
	pixel = img->addr + (y * img->linelen + x * (img->bpp / 8));
	*(int *) pixel = color;
}

void	draw_line(int x, int start_end_lineh[3], t_img img, t_data *data)
{
	int	y_tex;
	int	x_tex;
	int	start_save;

	start_save = start_end_lineh[0];
	while (start_end_lineh[0] < start_end_lineh[1])
	{
		y_tex = (int)((start_end_lineh[0] - start_save)
				* img.height / start_end_lineh[2]);
		x_tex = (int)(data->param.wall_x * img.width) % img.width;
		draw_pxl(&data->img, x, start_end_lineh[0],
			*(int *)(img.addr + y_tex * img.linelen + x_tex * (img.bpp / 8)));
		start_end_lineh[0]++;
	}
}

void	draw_texture(int x, int line_height, int side, t_data *data)
{
	int	start;
	int	end;

	start = -line_height / 2 + W_HEIGHT / 2;
	end = line_height / 2 + W_HEIGHT / 2;
	if (side == 0)
		draw_line(x, (int [3]){start, end, line_height}, data->tex.ea, data);
	else if (side == 1)
		draw_line(x, (int [3]){start, end, line_height}, data->tex.we, data);
	else if (side == 2)
		draw_line(x, (int [3]){start, end, line_height}, data->tex.so, data);
	else
		draw_line(x, (int [3]){start, end, line_height}, data->tex.no, data);
}
