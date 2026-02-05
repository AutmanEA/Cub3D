/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_mult.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 14:31:23 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/26 13:23:36 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

void	ft_free_mult(int nb_free, ...)
{
	int		count;
	va_list	arg;

	count = 0;
	va_start(arg, nb_free);
	while (count < nb_free)
	{
		free(va_arg(arg, void *));
		count++;
	}
	va_end(arg);
}

void	ft_del_mult(void (*del)(void *), int nb_free, ...)
{
	int		count;
	va_list	arg;

	count = 0;
	va_start(arg, nb_free);
	while (count < nb_free)
	{
		del(va_arg(arg, void *));
		count++;
	}
	va_end(arg);
}

static void	ft_del_mode_decision(char fmt_i,
		void (*custom_free)(void *), va_list args)
{
	if (fmt_i == 'p')
		free(va_arg(args, void *));
	if (fmt_i == 'l')
		ft_lstclear(va_arg(args, t_list **), free);
	if (fmt_i == 'd')
		ft_dlstclear(va_arg(args, t_dlist **), free);
	if (fmt_i == 'c')
		custom_free(va_arg(args, void *));
	if (fmt_i == 'L')
		ft_lstclear(va_arg(args, t_list **), custom_free);
	if (fmt_i == 'D')
		ft_dlstclear(va_arg(args, t_dlist **), custom_free);
}

void	ft_del_mode(void (*del)(void *), char *format, ...)
{
	va_list	args;
	int		i;

	if (!format)
		return ;
	i = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			if (!format[i])
				break ;
			ft_del_mode_decision(format[i], del, args);
		}
		i++;
	}
	va_end(args);
}
