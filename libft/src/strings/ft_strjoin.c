/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 09:59:49 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/10 13:10:25 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*result;
	size_t	maxlen;

	if (!s1 || !s2)
		return (NULL);
	maxlen = ft_strlen(s1) + ft_strlen(s2);
	result = ft_calloc(maxlen + 1, sizeof(char));
	if (!result)
		return (NULL);
	ft_strlcpy(result, s1, ft_strlen(s1) + 1);
	ft_strlcat(result, s2, maxlen + 1);
	return (result);
}

char	*ft_strjoin_fmode(char *s1, char *s2, enum e_fmode mode)
{
	char	*result;
	size_t	maxlen;

	if (!s1 || !s2)
		return (NULL);
	maxlen = ft_strlen(s1) + ft_strlen(s2);
	result = ft_calloc(maxlen + 1, sizeof(char));
	if (!result)
		return (NULL);
	ft_strlcpy(result, s1, ft_strlen(s1) + 1);
	ft_strlcat(result, s2, maxlen + 1);
	if (mode == FREE_S1 || mode == FREE_ALL)
		free(s1);
	if (mode == FREE_S2 || mode == FREE_ALL)
		free(s2);
	return (result);
}

char	*ft_strjoin_mult(int str_nb, ...)
{
	char	*result;
	va_list	args;
	int		count;

	result = NULL;
	count = 0;
	va_start(args, str_nb);
	while (count < str_nb)
	{
		if (!result)
			result = ft_strdup(va_arg(args, char *));
		else
			result = ft_strjoin_fmode(result, va_arg(args, char *), FREE_S1);
		count++;
	}
	va_end(args);
	return (result);
}
