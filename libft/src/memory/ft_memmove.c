/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/08 15:18:44 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:18:01 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*pdest;
	const unsigned char	*psrc;

	if (!dest || !src)
		return (NULL);
	pdest = dest;
	psrc = src;
	if (psrc == NULL && pdest == NULL)
		return (dest);
	if (!n)
		return (dest);
	if (pdest < psrc)
	{
		dest = ft_memcpy(dest, src, n);
		return (dest);
	}
	else
	{
		while (n > 0)
		{
			pdest[n - 1] = psrc[n - 1];
			n--;
		}
	}
	return (dest);
}
