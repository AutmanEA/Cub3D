/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstadd_back.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:56:37 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:16:53 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

void	ft_dlstadd_back(t_dlist **dlist, t_dlist *new)
{
	t_dlist	*nodes;

	if (!dlist || !new)
		return ;
	nodes = *dlist;
	if (!(*dlist))
		*dlist = new;
	else
	{
		nodes = ft_dlstlast(nodes);
		nodes->next = new;
		new->prev = nodes;
	}
}
