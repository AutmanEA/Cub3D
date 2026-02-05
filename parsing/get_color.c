/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_color.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 11:20:03 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/03/18 11:29:45 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

static int	get_r(char *line, int *i)
{
	if (!line[*i])
		return (-1);
	while (line[*i] && line[*i] != ',')
	{
		if (!ft_isdigit(line[*i]) || (*i) > 2)
			return (-1);
		(*i)++;
	}
	return (ft_atoi(line));
}

static int	get_g(char *line, int *i)
{
	int	j;
	int	save_i;

	j = 0;
	save_i = *i;
	if (!line[*i])
		return (-1);
	while (line[*i] && line[*i] == ',')
	{
		j++;
		(*i)++;
	}
	if (j > 1)
		return (-1);
	while (line[*i] && line[*i] != ',')
	{
		if (!ft_isdigit(line[*i]) || j > 3)
			return (-1);
		j++;
		(*i)++;
	}
	return (ft_atoi(line + save_i + 1));
}

static int	get_b(char *line, int *i)
{
	int	j;
	int	save_i;

	j = 0;
	save_i = *i;
	if (!line[*i])
		return (-1);
	while (line[*i] && line[*i] == ',')
	{
		j++;
		(*i)++;
	}
	if (j > 1)
		return (-1);
	while (line[*i])
	{
		if (!ft_isdigit(line[*i]) || j > 3)
			return (-1);
		j++;
		(*i)++;
	}
	return (ft_atoi(line + save_i + 1));
}

int	get_color(int *color, char *line)
{
	int	r;
	int	g;
	int	b;
	int	i;

	if (!line || !line[0])
	{
		free(line);
		return (-1);
	}
	i = 0;
	r = get_r(line, &i);
	g = get_g(line, &i);
	b = get_b(line, &i);
	if (r == -1 || g == -1 || b == -1 || r > 255 || g > 255 || b > 255)
	{
		free(line);
		return (-1);
	}
	*color = 0;
	*color = (r << 16) + (g << 8) + b;
	free(line);
	return (1);
}
