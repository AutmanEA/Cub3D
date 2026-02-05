/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/11 15:52:39 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/28 10:57:20 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

static int	ft_countw_bsep(char const *s, char c)
{
	char	*ps;
	int		count;

	if (!s || !*s)
		return (0);
	ps = (char *)s;
	count = 0;
	if (*ps != c)
		count++;
	while (*(ps + 1))
	{
		if (*ps == c && *(ps + 1) != c)
			count++;
		ps++;
	}
	return (count);
}

static int	ft_lenw_bsep(char const *s, char c)
{
	char	*ps;
	int		count;

	ps = (char *)s;
	count = 0;
	while (*ps == c)
		ps++;
	while (*ps && *ps != c)
	{
		ps++;
		count++;
	}
	return (count);
}

static char	**ft_initsplit(char const *s, char c)
{
	char	**result;
	int		tmplen;
	int		index;
	int		indmax;

	indmax = ft_countw_bsep(s, c);
	index = 0;
	result = ft_calloc(indmax + 1, sizeof(char *));
	if (!result)
		return (NULL);
	while (index < indmax)
	{
		while (*s == c)
			s++;
		tmplen = ft_lenw_bsep(s, c);
		result[index] = ft_calloc(tmplen + 1, sizeof(char));
		if (!result[index++])
		{
			ft_free_arr(result);
			return (NULL);
		}
		s = s + tmplen;
	}
	result[indmax] = NULL;
	return (result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	char	*ps;
	int		tmplen;
	int		index;

	result = ft_initsplit(s, c);
	if (!result || !s)
	{
		ft_free_arr(result);
		return (NULL);
	}
	ps = (char *)s;
	index = 0;
	while (index < ft_countw_bsep(s, c) && *ps)
	{
		while (*ps == c)
			ps++;
		tmplen = ft_lenw_bsep(ps, c);
		ft_strlcpy(*(result + index), ps, tmplen + 1);
		ps = ps + tmplen + 1;
		index++;
	}
	result[index] = NULL;
	return (result);
}
