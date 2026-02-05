/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 09:15:45 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/04/24 11:03:23 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

t_list_gnl	*ft_lstnew_gnl(char content)
{
	t_list_gnl	*newlst;

	newlst = malloc(sizeof(t_list_gnl));
	if (!newlst)
		return (NULL);
	newlst->content = content;
	newlst->next = NULL;
	return (newlst);
}

t_list_gnl	*ft_lstlast_gnl(t_list_gnl *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != 0)
		lst = lst->next;
	return (lst);
}

void	ft_lstadd_back_gnl(t_list_gnl **lst, t_list_gnl *lstnew)
{
	t_list_gnl	*nodes;

	if (!lst || !lstnew)
		return ;
	nodes = *lst;
	if (!(*lst))
		*lst = lstnew;
	else
	{
		nodes = ft_lstlast_gnl(nodes);
		nodes->next = lstnew;
	}
}

void	ft_lstclear_gnl(t_list_gnl **lst)
{
	t_list_gnl	*tmpnode;

	if (!lst)
		return ;
	while (*lst)
	{
		tmpnode = (*lst)->next;
		free(*lst);
		*lst = tmpnode;
	}
	*lst = NULL;
}

int	lst_search_gnl(t_list_gnl *list, char c)
{
	t_list_gnl	*node;

	node = list;
	while (node != NULL)
	{
		if (node->content == c)
			return (1);
		node = node->next;
	}
	return (0);
}
