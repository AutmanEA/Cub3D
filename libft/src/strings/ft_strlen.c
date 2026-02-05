/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/08 11:17:30 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/04 13:06:01 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

size_t	ft_strlen(const char *s)
{
	char	*tmp;

	if (!s)
		return (0);
	tmp = (char *) s;
	while (*tmp)
		tmp++;
	return (tmp - s);
}

int	ft_strlen_int(const char *s)
{
	char	*tmp;

	if (!s)
		return (0);
	tmp = (char *) s;
	while (*tmp)
		tmp++;
	return (tmp - s);
}

int	ft_strlen_mult(int str_nb, ...)
{
	int		result;
	va_list	args;
	int		count;

	result = 0;
	count = 0;
	va_start(args, str_nb);
	while (count < str_nb)
	{
		result += ft_strlen_int(va_arg(args, char *));
		count++;
	}
	va_end(args);
	return (result);
}
