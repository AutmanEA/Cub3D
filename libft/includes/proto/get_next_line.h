/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 10:43:20 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/05 10:46:14 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char		*get_next_line(int fd);

//STRUCT
typedef struct s_list_gnl
{
	char				content;
	struct s_list_gnl	*next;
}	t_list_gnl;

//UTILS
void		ft_lstadd_back_gnl(t_list_gnl **lst, t_list_gnl *lstnew);
t_list_gnl	*ft_lstlast_gnl(t_list_gnl *lst);
t_list_gnl	*ft_lstnew_gnl(char content);
int			lst_search_gnl(t_list_gnl *list, char c);
void		ft_lstclear_gnl(t_list_gnl **lst);

#endif
