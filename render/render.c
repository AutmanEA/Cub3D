/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/03 13:10:43 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/05/14 08:37:05 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

int	render(t_data *data)
{
	render_background(data);
	render_walls(data);
	render_minimap(data);
	movements(data);
	mlx_put_image_to_window(data->mlx, data->win, data->img.mlx_img, 0, 0);
	return (0);
}
