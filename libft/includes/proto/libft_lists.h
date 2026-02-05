/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_lists.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 10:31:58 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/26 13:23:20 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_LISTS_H
# define LIBFT_LISTS_H

# include "../libft_structs.h"

//*simple*//

t_list	*ft_lstnew(void *content);
void	ft_lstadd_front(t_list **lst, t_list *new);
void	ft_lstadd_back(t_list **lst, t_list *new);
int		ft_lstchr(t_list *list, char c);
int		ft_lstsize(t_list *lst);
void	ft_lstdelone(t_list *lst, void (*del)(void *));
void	ft_lstclear(t_list **lst, void (*del)(void *));
void	ft_lstiter(t_list *lst, void (*f)(void *));
t_list	*ft_lstlast(t_list *lst);
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));

//*double*//

t_dlist	*ft_dlstnew(void *content);
void	ft_dlstadd_front(t_dlist **dlist, t_dlist *new);
void	ft_dlstadd_back(t_dlist **dlist, t_dlist *new);
int		ft_dlstsize(t_dlist *dlist);
void	ft_dlstclear(t_dlist **dlist, void (*del)(void *));
void	ft_dlstdelone(t_dlist *dlst, void (*del)(void *));
t_dlist	*ft_dlstlast(t_dlist *dlist);
t_dlist	*ft_dlstfirst(t_dlist *dlist);

#endif
