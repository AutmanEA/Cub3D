/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   events.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 13:44:57 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/04/29 15:19:43 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

void	init_keys(t_data *data)
{
	data->keys.w = 0;
	data->keys.a = 0;
	data->keys.s = 0;
	data->keys.d = 0;
	data->keys.right = 0;
	data->keys.left = 0;
	data->keys.shift = 0;
	data->keys.f = -1;
}

int	close_w(t_data *data)
{
	free_data(data);
	exit(0);
	return (0);
}

int	keypress_events(int key, t_data *data)
{
	if (key == XK_Escape)
		close_w(data);
	if (key == XK_Right)
		data->keys.right = 1;
	if (key == XK_Left)
		data->keys.left = 1;
	if (key == XK_w)
		data->keys.w = 1;
	if (key == XK_a)
	{
		data->keys.a = 1;
		data->param.diag_l = sqrt(2.0);
	}
	if (key == XK_s)
		data->keys.s = 1;
	if (key == XK_d)
	{
		data->keys.d = 1;
		data->param.diag_r = sqrt(2.0);
	}
	if (key == XK_Shift_L)
		data->keys.shift = 1;
	if (key == XK_f)
		data->keys.f *= -1;
	return (0);
}

int	keyrelease_events(int key, t_data *data)
{
	if (key == XK_Right)
		data->keys.right = 0;
	if (key == XK_Left)
		data->keys.left = 0;
	if (key == XK_w)
		data->keys.w = 0;
	if (key == XK_a)
	{
		data->keys.a = 0;
		data->param.diag_l = 1;
	}
	if (key == XK_s)
		data->keys.s = 0;
	if (key == XK_d)
	{
		data->keys.d = 0;
		data->param.diag_r = 1;
	}
	if (key == XK_Shift_L)
		data->keys.shift = 0;
	return (0);
}
