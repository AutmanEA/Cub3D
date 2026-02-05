/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 12:39:16 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/05/16 08:51:41 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

void	*del_mult_and_return(char **new_map, char **map)
{
	ft_del_mult(ft_free_arr, 2, new_map, map);
	return (NULL);
}

void	free_and_gnl(char **line, int fd)
{
	free(*line);
	*line = get_next_line(fd);
}

int	end_gnl(char **line, int fd)
{
	while (*line)
		free_and_gnl(line, fd);
	return (-1);
}

int	trim_and_return(char **path, char *line)
{
	if (*path)
		return (-1);
	*path = ft_strtrim(line, " \n");
	if (!*path)
		return (-1);
	return (1);
}

void	init_param(t_param *param)
{
	param->no = NULL;
	param->so = NULL;
	param->ea = NULL;
	param->we = NULL;
	param->rgb_f = -1;
	param->rgb_c = -1;
	param->map = NULL;
	param->pdir = 0;
	param->deg = 0;
	param->diag_l = 1;
	param->diag_r = 1;
}
