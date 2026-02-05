/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstsize.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 08:59:39 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:17:12 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

int	ft_dlstsize(t_dlist *dlist)
{
	int	size;

	size = 0;
	if (!dlist)
		return (0);
	while (dlist)
	{
		size++;
		dlist = dlist->next;
	}
	return (size);
}
