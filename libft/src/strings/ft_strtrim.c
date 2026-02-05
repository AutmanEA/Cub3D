/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 11:01:23 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:14:19 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*ps1_end;
	char	*result;
	size_t	newlen;

	if (!s1 || !set)
		return (NULL);
	newlen = ft_strlen(s1) + 1;
	ps1_end = (char *)s1 + ft_strlen(s1);
	while ((char)*s1 && (ft_strchr(set, (char)*s1)
			|| (ft_strchr(set, *ps1_end)) != NULL))
	{
		if (ft_strchr(set, (char)*s1) != NULL)
			s1++;
		else if (ft_strchr(set, *ps1_end) != NULL)
			ps1_end--;
		newlen--;
	}
	if (!(char)*s1)
		newlen = 0;
	result = ft_calloc(newlen + 1, sizeof(char));
	if (!result)
		return (NULL);
	ft_strlcpy(result, (char *)s1, newlen + 1);
	return (result);
}
