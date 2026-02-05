/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_arr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 14:41:43 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/03/14 11:45:30 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

void	ft_free_arr(void *ptr)
{
	int		i;
	void	**array;

	i = 0;
	if (!ptr)
		return ;
	array = (void **)ptr;
	while (array[i] != NULL)
	{
		free(array[i]);
		i++;
	}
	free(array);
}
