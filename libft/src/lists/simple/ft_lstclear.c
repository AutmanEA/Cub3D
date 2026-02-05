/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 09:46:14 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:17:23 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmpnode;

	if (!lst)
		return ;
	while (*lst)
	{
		tmpnode = (*lst)->next;
		ft_lstdelone((*lst), del);
		*lst = tmpnode;
	}
	*lst = NULL;
}
