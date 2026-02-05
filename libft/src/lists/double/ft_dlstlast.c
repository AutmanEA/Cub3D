/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstlast.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:56:10 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:17:06 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

t_dlist	*ft_dlstlast(t_dlist *dlist)
{
	if (!dlist)
		return (NULL);
	while ((dlist->next) != 0)
		dlist = dlist->next;
	return (dlist);
}
