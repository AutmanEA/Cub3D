/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstclear.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:57:11 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:16:58 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

void	ft_dlstclear(t_dlist **dlist, void (*del)(void *))
{
	t_dlist	*tmpnode;

	if (!dlist || !(*dlist))
		return ;
	while ((*dlist)->prev)
		*dlist = (*dlist)->prev;
	while (*dlist)
	{
		tmpnode = (*dlist)->next;
		ft_dlstdelone((*dlist), del);
		*dlist = tmpnode;
	}
	*dlist = NULL;
}
