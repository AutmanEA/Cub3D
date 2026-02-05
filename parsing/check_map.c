/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 13:09:52 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/05/20 10:18:11 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

static int	is_walkable(char c)
{
	if (c == '0')
		return (1);
	return (0);
}

static int	flood_fill(char **map, int y, int x)
{
	if (y - 1 < 0 || x > ft_strlen_int(map[y + 1])
		|| x > ft_strlen_int(map[y - 1]) || x + 1 > ft_strlen_int(map[y])
		|| x - 1 > ft_strlen_int(map[y]))
		return (0);
	if (!map[y + 1] || y == 0 || !map[y][x + 1] || x == 0
		|| map[y + 1][x] == ' '
		|| map[y - 1][x] == ' '
		|| map[y][x + 1] == ' '
		|| map[y][x - 1] == ' ')
		return (0);
	map[y][x] = 'X';
	if (is_walkable(map[y + 1][x]) && !flood_fill(map, y + 1, x))
		return (0);
	if (is_walkable(map[y - 1][x]) && !flood_fill(map, y - 1, x))
		return (0);
	if (is_walkable(map[y][x + 1]) && !flood_fill(map, y, x + 1))
		return (0);
	if (is_walkable(map[y][x - 1]) && !flood_fill(map, y, x - 1))
		return (0);
	return (1);
}

static int	map_too_big(t_param *param)
{
	int	count;
	int	x;
	int	y;

	y = 0;
	count = 0;
	while (param->map && param->map[y])
	{
		x = 0;
		while (param->map[y][x])
		{
			count++;
			x++;
		}
		y++;
	}
	if (count > 1500)
		return (1);
	return (0);
}

int	check_map(t_param *param)
{
	int		player_pos_x;
	int		player_pos_y;
	char	save_player_pos;

	if (!param->map || map_too_big(param))
		return (0);
	player_pos_x = -2;
	player_pos_y = 0;
	get_player_pos(&player_pos_x, &player_pos_y, param);
	if (player_pos_x < 0)
		return (0);
	save_player_pos = param->map[player_pos_y][player_pos_x];
	if (!flood_fill(param->map, player_pos_y, player_pos_x))
		return (0);
	param->map[player_pos_y][player_pos_x] = save_player_pos;
	return (1);
}
