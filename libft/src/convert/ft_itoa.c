/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/14 13:01:17 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:12:27 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

static char	*ft_reverse_itoa(char *str)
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

char	*ft_itoa(int n)
{
	char	*result;
	int		index;

	index = 0;
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	result = ft_calloc(ft_nbrlen(n) + 1, sizeof(char));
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
	result = ft_reverse_itoa(result);
	return (result);
}
