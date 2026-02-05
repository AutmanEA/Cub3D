/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub_parsing.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 14:06:55 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/05/16 09:45:39 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cub.h>

static int	close_and_return(int fd, int retval)
{
	close(fd);
	return (retval);
}

static int	check_ext(char *av)
{
	int	i;
	int	ret_value;

	i = ft_strlen(av) - 4;
	ret_value = !ft_strncmp(av + i, ".cub", 4);
	return (ret_value);
}

int	cub_parsing(char *av, t_param *param)
{
	int	fd;

	if (!check_ext(av))
	{
		ft_printf_fd(2, "Error\nBad file extension.\n");
		return (0);
	}
	fd = open(av, O_RDONLY);
	if (fd == -1)
	{
		ft_printf_fd(2, "Error\nCan't open file.\n");
		return (0);
	}
	if (get_params(fd, param) == -1)
	{
		ft_printf_fd(2, "Error\nInvalid file content.\n");
		return (close_and_return(fd, 0));
	}
	if (!check_map(param))
	{
		ft_printf_fd(2, "Error\nMap is not valid.\n");
		return (close_and_return(fd, 0));
	}
	return (close_and_return(fd, 1));
}
