/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_background.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 10:41:10 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/04/22 10:41:24 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

void	render_background(t_data *data)
{
	int	x;
	int	y;

	x = 0;
	while (x < W_WIDTH)
	{
		y = 0;
		while (y < (W_HEIGHT / 2))
		{
			draw_pxl(&data->img, x, y, data->param.rgb_c);
			y++;
		}
		while (y < W_HEIGHT)
		{
			draw_pxl(&data->img, x, y, data->param.rgb_f);
			y++;
		}
		x++;
	}
}
