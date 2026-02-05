/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 10:12:03 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:17:34 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*head;
	t_list	*tmp;
	void	*lstcont;

	head = NULL;
	if (!lst || !f || !del)
		return (NULL);
	while (lst)
	{
		lstcont = (*f)(lst->content);
		if (lstcont)
			tmp = ft_lstnew(lstcont);
		if (tmp == NULL || lstcont == NULL)
		{
			if (lstcont)
				del(lstcont);
			ft_lstclear(&head, del);
			return (NULL);
		}
		ft_lstadd_back(&head, tmp);
		lst = lst->next;
	}
	return (head);
}
