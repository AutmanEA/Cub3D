/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_player_pos.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 13:08:52 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/05/15 11:28:46 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

static void	update_pdir(t_param *param, char pdir, int x, int y)
{
	param->pdir = pdir;
	if (param->pdir == 'N')
		param->deg = 90;
	if (param->pdir == 'S')
		param->deg = 270;
	if (param->pdir == 'E')
		param->deg = 0;
	if (param->pdir == 'W')
		param->deg = 180;
	param->x_map = x;
	param->y_map = y;
	param->x = (x * BLOC_SIZE) + (BLOC_SIZE / 2);
	param->y = (y * BLOC_SIZE) + (BLOC_SIZE / 2);
	param->ptplayer.x = param->x;
	param->ptplayer.y = param->y;
}

void	get_player_pos(int *posx, int *posy, t_param *param)
{
	int	x;
	int	y;

	y = -1;
	while (param->map && param->map[++y])
	{
		x = -1;
		while (param->map[y][++x])
		{
			if (param->map[y][x] == 'N' || param->map[y][x] == 'S'
				|| param->map[y][x] == 'W' || param->map[y][x] == 'E')
			{
				if (*posx == -2)
				{
					*posx = x;
					update_pdir(param, param->map[y][x], x, y);
				}
				else
					*posx = -1;
				*posy = y;
			}
		}
	}
}
