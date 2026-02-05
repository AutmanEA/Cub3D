/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstnew.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:56:27 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:17:09 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

t_dlist	*ft_dlstnew(void *content)
{
	t_dlist	*newstack;

	newstack = malloc(sizeof(t_dlist));
	if (!newstack)
		return (NULL);
	newstack->content = content;
	newstack->next = NULL;
	newstack->prev = NULL;
	return (newstack);
}
