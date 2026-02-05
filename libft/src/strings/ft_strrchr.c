/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 15:26:25 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:14:22 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

char	*ft_strrchr(const char *s, int c)
{
	char	*ptr;
	size_t	len;

	if (!s)
		return (NULL);
	len = ft_strlen(s);
	ptr = (char *)s;
	if (!((char) c))
		return (ptr + len);
	while (len-- > 0)
		if (ptr[len] == (char) c)
			return (ptr + len);
	return (NULL);
}
