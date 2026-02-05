/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lltoa.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 15:18:05 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/13 15:18:17 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

static int	ft_ll_nbrlen(long long n)
{
	if (n == -9223372036854775807)
		return (20);
	else
	{
		if (n < 0)
			return (ft_ll_nbrlen(-n) + 1);
		if (n >= 10)
			return (ft_ll_nbrlen(n / 10) + 1);
		return (1);
	}
}

static char	*ft_reverse_lltoa(char *str)
{
	int		index;
	int		len;
	char	tmp;

	if (!str)
		return (NULL);
	len = (int) ft_strlen(str);
	index = 0;
	if (*str == '-')
		index++;
	while (index < len)
	{
		tmp = *(str + len - 1);
		*(str + len - 1) = *(str + index);
		*(str + index) = tmp;
		len--;
		index++;
	}
	return (str);
}

char	*ft_lltoa(long long n)
{
	char	*result;
	int		index;

	index = 0;
	if (n == -9223372036854775807)
		return (ft_strdup("-9223372036854775807"));
	result = ft_calloc(ft_ll_nbrlen(n) + 1, sizeof(char));
	if (!result)
		return (NULL);
	if (n < 0)
	{
		*result = '-';
		n *= -1;
		index++;
	}
	if (n == 0)
		*result = '0';
	while (n > 0)
	{
		*(result + index++) = (n % 10) + '0';
		n /= 10;
	}
	result = ft_reverse_lltoa(result);
	return (result);
}
