/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 14:50:54 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:12:03 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

int	ft_atoi(const char *nptr)
{
	int		sign;
	int		result;
	char	*ptr;

	sign = 1;
	result = 0;
	if (!nptr)
		return (0);
	ptr = (char *)nptr;
	while (ft_iswhitespace(*ptr))
		ptr++;
	if (*ptr == '-' || *ptr == '+')
	{
		if (*ptr == '-')
			sign *= -1;
		ptr++;
	}
	while (*ptr && ft_isdigit(*ptr))
	{
		result = result * 10 + (*ptr - '0');
		ptr++;
	}
	return (result * sign);
}
