/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movements.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 11:23:08 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/04/28 11:36:47 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

static int	colmove(int x, int y, t_data *data)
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
				if (x >= map_x * (BLOC_SIZE) - BLOC_SIZE / 10
					&& y >= map_y * (BLOC_SIZE) - BLOC_SIZE / 10
					&& x <= map_x * (BLOC_SIZE) + (BLOC_SIZE + BLOC_SIZE / 10)
					&& y <= map_y * (BLOC_SIZE) + BLOC_SIZE + BLOC_SIZE / 10)
					return (1);
			}
			map_x++;
		}
		map_y++;
	}
	return (0);
}

static void	left_right(t_data *data)
{
	double	v_cos;
	double	v_sin;

	v_cos = cos(deg_to_rad(((int)data->param.deg + 90) % 360));
	v_sin = sin(deg_to_rad(((int)data->param.deg + 90) % 360));
	if (data->keys.a)
	{
		if (!colmove(data->param.x + v_cos, data->param.y - v_sin, data))
		{
			data->param.x += v_cos * MOVESPEED;
			data->param.y += -v_sin * MOVESPEED;
		}
	}
	if (data->keys.d)
	{
		if (!colmove(data->param.x - v_cos, data->param.y + v_sin, data))
		{
			data->param.x -= v_cos * MOVESPEED;
			data->param.y -= -v_sin * MOVESPEED;
		}
	}
}

static void	forward_backward(t_data *data, double sprint)
{
	double	v_cos;
	double	v_sin;

	v_cos = cos(deg_to_rad((int)data->param.deg));
	v_sin = sin(deg_to_rad((int)data->param.deg));
	if (data->keys.w)
	{
		if (!colmove(data->param.x + v_cos, data->param.y - v_sin, data))
		{
			data->param.x += v_cos
				* sprint / data->param.diag_l / data->param.diag_r;
			data->param.y += -v_sin
				* sprint / data->param.diag_l / data->param.diag_r;
		}
	}
	if (data->keys.s)
	{
		if (!colmove(data->param.x - v_cos, data->param.y + v_sin, data))
		{
			data->param.x -= v_cos
				* MOVESPEED / data->param.diag_l / data->param.diag_r;
			data->param.y -= -v_sin
				* MOVESPEED / data->param.diag_l / data->param.diag_r;
		}
	}
}

int	movements(t_data *data)
{
	double	sprint;

	sprint = MOVESPEED;
	if (data->keys.shift)
		sprint *= 2;
	if (data->keys.right)
	{
		data->param.deg = data->param.deg - 3;
		if (data->param.deg < 0)
			data->param.deg = 359;
	}
	if (data->keys.left)
	{
		data->param.deg = data->param.deg + 3;
		if (data->param.deg > 360)
			data->param.deg = 1;
	}
	forward_backward(data, sprint);
	left_right(data);
	return (0);
}
