/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/25 09:16:09 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:16:48 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

static void	*ft_memset_gnl(void *s, int c, size_t n)
{
	unsigned char	*ptr;

	ptr = s;
	while (n > 0)
	{
		*ptr = c;
		ptr++;
		n--;
	}
	return (s);
}

static t_list_gnl	*initlist(t_list_gnl *list, char *buffer)
{
	t_list_gnl	*node;
	int			i;

	if (!buffer)
		return (NULL);
	i = 0;
	while (buffer[i])
	{
		node = ft_lstnew_gnl(buffer[i]);
		if (!node)
			break ;
		ft_lstadd_back_gnl(&list, node);
		i++;
	}
	return (list);
}

static char	*get_line(t_list_gnl **list)
{
	int			len;
	int			i;
	char		*line;
	t_list_gnl	*node;

	if (!list || !(*list))
		return (NULL);
	len = 1;
	i = -1;
	node = *list;
	while (node != NULL && node->content != '\n' && len++)
		node = node->next;
	line = malloc(len + 1);
	if (!line)
		return (NULL);
	ft_memset_gnl(line, 0, len + 1);
	while (*list && ++i < len)
	{
		line[i] = (*list)->content;
		node = (*list)->next;
		free(*list);
		*list = node;
	}
	line[len] = 0;
	return (line);
}

static int	ft_read_content(t_list_gnl **list, int fd)
{
	char	*buffer;
	int		rd;

	if (!list)
		return (0);
	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (0);
	buffer = ft_memset_gnl(buffer, 0, BUFFER_SIZE + 1);
	rd = read(fd, buffer, BUFFER_SIZE);
	while (rd > 0)
	{
		buffer[rd] = 0;
		*list = initlist(*list, buffer);
		if (!(*list))
			rd = -1;
		if (rd < 0 || lst_search_gnl(*list, '\n') == 1 || rd == 0)
			break ;
		rd = read(fd, buffer, BUFFER_SIZE);
	}
	free(buffer);
	return (rd != -1);
}

char	*get_next_line(int fd)
{
	char				*line;
	static t_list_gnl	*list[1024];

	line = NULL;
	if (fd < 0 || BUFFER_SIZE < 0)
		return (line);
	if (ft_read_content(&list[fd], fd))
		line = get_line(&list[fd]);
	else
		ft_lstclear_gnl(&list[fd]);
	return (line);
}
