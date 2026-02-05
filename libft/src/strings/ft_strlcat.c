/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 11:51:57 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/05 10:40:14 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t		dlen;
	size_t		slen;
	size_t		index;
	char		*ptrdst;
	char		*ptrsrc;

	dlen = ft_strlen(dst);
	slen = ft_strlen(src);
	index = slen;
	ptrdst = dst + dlen;
	ptrsrc = (char *) src;
	if (dlen >= size)
		return (size + slen);
	if (size == 0)
		return (slen);
	while ((size - dlen - 1 > 0) && (index > 0))
	{
		*ptrdst = *ptrsrc;
		ptrsrc++;
		ptrdst++;
		size--;
		index--;
	}
	*ptrdst = 0;
	return (dlen + slen);
}
