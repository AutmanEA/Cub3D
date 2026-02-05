/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 13:46:59 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 14:01:51 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	char	*pbig;
	size_t	index;
	size_t	litsize;

	if (!big || !little)
		return (NULL);
	pbig = (char *)big;
	index = len;
	litsize = ft_strlen(little);
	if (!(*little))
		return (pbig);
	while (*pbig && index >= litsize)
	{
		if (ft_strncmp(pbig, little, litsize) == 0)
			return (pbig);
		pbig++;
		index--;
	}
	return (NULL);
}
