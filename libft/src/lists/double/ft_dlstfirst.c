/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstfirst.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 11:56:10 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:17:04 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

t_dlist	*ft_dlstfirst(t_dlist *dlist)
{
	if (!dlist)
		return (NULL);
	while ((dlist->prev) != 0)
		dlist = dlist->prev;
	return (dlist);
}
