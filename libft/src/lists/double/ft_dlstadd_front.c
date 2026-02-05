/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstadd_front.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/08 08:38:13 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:16:56 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

void	ft_dlstadd_front(t_dlist **dlist, t_dlist *new)
{
	if (!dlist || !new)
		return ;
	if (!(*dlist))
	{
		*dlist = new;
		return ;
	}
	while ((*dlist)->prev)
		(*dlist) = (*dlist)->prev;
	new->next = *dlist;
	new->prev = NULL;
	(*dlist)->prev = new;
	*dlist = new;
}
