/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 15:26:23 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/05 10:04:21 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

char	*ft_strdup(const char *s)
{
	char	*sptr;
	char	*result;
	size_t	s_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	sptr = (char *)s;
	result = ft_calloc(s_len + 1, sizeof(char));
	if (!result)
		return (NULL);
	while (*sptr)
	{
		*result = *sptr;
		sptr++;
		result++;
	}
	*result = 0;
	return (result - s_len);
}

char	*ft_fstrdup(char *s)
{
	char	*sptr;
	char	*result;
	size_t	s_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	sptr = s;
	result = ft_calloc(s_len + 1, sizeof(char));
	if (!result)
		return (NULL);
	while (*sptr)
	{
		*result = *sptr;
		sptr++;
		result++;
	}
	*result = 0;
	free(s);
	return (result - s_len);
}
