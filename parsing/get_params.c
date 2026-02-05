/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_params.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 12:30:55 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/05/16 08:53:31 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

static char	**get_map(char *line, t_param *param)
{
	static int	count = 0;
	int			i;
	char		**new_map;

	count++;
	i = 0;
	if (!line)
		return (NULL);
	new_map = ft_calloc(count + 1, sizeof(char *));
	if (!new_map)
		return (NULL);
	while (i + 1 < count)
	{
		new_map[i] = ft_strdup(param->map[i]);
		if (!new_map[i])
			return (del_mult_and_return(new_map, param->map));
		i++;
	}
	new_map[i] = ft_substr(line, 0, ft_strlen(line) - 1);
	if (!new_map[i])
		return (del_mult_and_return(new_map, param->map));
	new_map[i + 1] = NULL;
	ft_free_arr(param->map);
	return (new_map);
}

static int	check_char(char *line)
{
	int	i;

	i = 0;
	while (line[i] != '\n')
	{
		if (line[i] != '1'
			&& line[i] != '0'
			&& line[i] != ' '
			&& line[i] != 'N'
			&& line[i] != 'S'
			&& line[i] != 'E'
			&& line[i] != 'W')
			return (0);
		i++;
	}
	return (1);
}

static int	read_param_map(char *line, t_param *param)
{
	if (!check_char(line))
		return (-1);
	param->map = get_map(line, param);
	if (!param->map)
		return (-1);
	return (0);
}

static int	read_param(char *line, t_param *param, int i)
{
	while (line[i] && ft_iswhitespace(line[i]))
		i++;
	if (!ft_strncmp(line + i, "NO ", 3))
		return (trim_and_return(&param->no, line + i + 3));
	else if (!ft_strncmp(line + i, "SO ", 3))
		return (trim_and_return(&param->so, line + i + 3));
	else if (!ft_strncmp(line + i, "EA ", 3))
		return (trim_and_return(&param->ea, line + i + 3));
	else if (!ft_strncmp(line + i, "WE ", 3))
		return (trim_and_return(&param->we, line + i + 3));
	else if (!ft_strncmp(line + i, "F ", 2) && param->rgb_f == -1)
		return (get_color(&param->rgb_f, ft_strtrim(line + i + 2, " \n")));
	else if (!ft_strncmp(line + i, "C ", 2) && param->rgb_c == -1)
		return (get_color(&param->rgb_c, ft_strtrim(line + i + 2, " \n")));
	else if (line[0] == '\n' && param->map == NULL)
		return (0);
	else if (param->no && param->so && param->ea && param->we
		&& param->rgb_c >= 0 && param->rgb_f >= 0)
		return (read_param_map(line, param));
	else
		return (-1);
}

int	get_params(int fd, t_param *param)
{
	char	*line;

	line = get_next_line(fd);
	if (!line)
		return (-1);
	while (line)
	{
		if (read_param(line, param, 0) == -1)
			return (end_gnl(&line, fd));
		free_and_gnl(&line, fd);
	}
	if (!(param->ea
			&& param->no
			&& param->so
			&& param->we
			&& param->rgb_c >= 0
			&& param->rgb_f >= 0))
		return (-1);
	return (1);
}
