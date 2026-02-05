/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 16:38:41 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:14:25 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*ptr;
	char	*result;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
	{
		result = ft_calloc(1, 1);
		return (result);
	}
	if (len > ft_strlen(s) - start)
		len = ft_strlen(s) - start;
	ptr = (char *)s + start;
	result = ft_calloc(len + 1, sizeof(char));
	if (!result)
		return (NULL);
	ft_strlcpy(result, ptr, len + 1);
	return (result);
}

char	*ft_substr_free(char *s, unsigned int start, size_t len)
{
	char	*ptr;
	char	*result;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
	{
		result = ft_calloc(1, 1);
		return (result);
	}
	if (len > ft_strlen(s) - start)
		len = ft_strlen(s) - start;
	ptr = (char *)s + start;
	result = ft_calloc(len + 1, sizeof(char));
	if (!result)
		return (NULL);
	ft_strlcpy(result, ptr, len + 1);
	free(s);
	return (result);
}
