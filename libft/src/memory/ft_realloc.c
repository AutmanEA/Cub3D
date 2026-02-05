/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_realloc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/28 16:32:07 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:18:07 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

void	*ft_realloc(void *ptr, size_t size)
{
	char	*new_ptr;
	char	*ptr_tmp;
	void	*tmp;

	new_ptr = ft_calloc(size, sizeof(char));
	if (!ptr || !new_ptr)
		return (new_ptr);
	tmp = new_ptr;
	ptr_tmp = (char *)ptr;
	while (size > 0)
	{
		if (*ptr_tmp)
			*new_ptr = *ptr_tmp;
		else
			*new_ptr = 0;
		new_ptr++;
		ptr_tmp++;
		size--;
	}
	free(ptr);
	return (tmp);
}
