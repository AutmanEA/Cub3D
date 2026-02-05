/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_data.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 10:56:54 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/05/15 09:04:22 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

static void	destroy_images(t_data *data)
{
	if (data->img.mlx_img)
		mlx_destroy_image(data->mlx, data->img.mlx_img);
	if (data->tex.ea.mlx_img)
		mlx_destroy_image(data->mlx, data->tex.ea.mlx_img);
	if (data->tex.no.mlx_img)
		mlx_destroy_image(data->mlx, data->tex.no.mlx_img);
	if (data->tex.so.mlx_img)
		mlx_destroy_image(data->mlx, data->tex.so.mlx_img);
	if (data->tex.we.mlx_img)
		mlx_destroy_image(data->mlx, data->tex.we.mlx_img);
}

void	free_data(t_data *data)
{
	if (data && data->mlx)
	{
		destroy_images(data);
		mlx_destroy_window(data->mlx, data->win);
		data->win = NULL;
		mlx_destroy_display(data->mlx);
		free(data->mlx);
	}
	free(data->param.no);
	free(data->param.so);
	free(data->param.we);
	free(data->param.ea);
	ft_free_arr(data->param.map);
}
