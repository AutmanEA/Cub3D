/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 15:39:41 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:17:17 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*nodes;

	if (!lst || !new)
		return ;
	nodes = *lst;
	if (!(*lst))
		*lst = new;
	else
	{
		nodes = ft_lstlast(nodes);
		nodes->next = new;
	}
}
