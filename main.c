/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 14:15:26 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/05/20 09:58:22 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

static int	load_textures(t_data *data)
{
	if (!data->param.ea)
		return (1);
	data->tex.ea.mlx_img = mlx_xpm_file_to_image(data->mlx, data->param.ea,
			&data->tex.ea.width, &data->tex.ea.height);
	data->tex.we.mlx_img = mlx_xpm_file_to_image(data->mlx, data->param.we,
			&data->tex.we.width, &data->tex.we.height);
	data->tex.no.mlx_img = mlx_xpm_file_to_image(data->mlx, data->param.no,
			&data->tex.no.width, &data->tex.no.height);
	data->tex.so.mlx_img = mlx_xpm_file_to_image(data->mlx, data->param.so,
			&data->tex.so.width, &data->tex.so.height);
	if (!data->tex.ea.mlx_img || !data->tex.so.mlx_img
		|| !data->tex.no.mlx_img || !data->tex.we.mlx_img)
		return (1);
	data->tex.ea.addr = mlx_get_data_addr(data->tex.ea.mlx_img,
			&data->tex.ea.bpp, &data->tex.ea.linelen, &data->tex.ea.endian);
	data->tex.we.addr = mlx_get_data_addr(data->tex.we.mlx_img,
			&data->tex.we.bpp, &data->tex.we.linelen, &data->tex.we.endian);
	data->tex.no.addr = mlx_get_data_addr(data->tex.no.mlx_img,
			&data->tex.no.bpp, &data->tex.no.linelen, &data->tex.no.endian);
	data->tex.so.addr = mlx_get_data_addr(data->tex.so.mlx_img,
			&data->tex.so.bpp, &data->tex.so.linelen, &data->tex.so.endian);
	return (0);
}

static void	do_the_cub(t_data *data)
{
	mlx_hook(data->win, KeyPress, KeyPressMask, &keypress_events, data);
	mlx_hook(data->win, KeyRelease, KeyReleaseMask, &keyrelease_events, data);
	mlx_hook(data->win, DestroyNotify, 0, &close_w, data);
	mlx_loop_hook(data->mlx, &render, data);
	mlx_loop(data->mlx);
}

static int	init_the_cub(t_data *data)
{
	init_keys(data);
	data->mlx = mlx_init();
	if (!data->mlx)
		return (1);
	data->win = mlx_new_window(data->mlx, W_WIDTH, W_HEIGHT, "cub3d");
	if (!data->win)
		return (1);
	data->img.mlx_img = mlx_new_image(data->mlx, W_WIDTH, W_HEIGHT);
	if (!data->img.mlx_img)
		return (1);
	data->img.addr = mlx_get_data_addr(data->img.mlx_img,
			&data->img.bpp, &data->img.linelen, &data->img.endian);
	if (!data->img.addr)
		return (1);
	return (0);
}

static int	parse_the_cub(int ac, char **av, t_data *data)
{
	init_param(&data->param);
	if (ac <= 1 || ac > 2)
	{
		ft_printf_fd(2, "Error\nEnter one argument.\n");
		return (1);
	}
	else
	{
		if (!cub_parsing(av[1], &data->param))
		{
			free_data(data);
			return (1);
		}
	}
	return (0);
}

int	main(int argument_count, char **argument_value)
{
	t_data	data;

	data.mlx = NULL;
	if (parse_the_cub(argument_count, argument_value, &data))
		return (1);
	if (init_the_cub(&data) || load_textures(&data))
	{
		free_data(&data);
		ft_printf_fd(2, "Error\nMlx loading issue.\n");
		return (1);
	}
	do_the_cub(&data);
	free_data(&data);
}
