/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/21 10:40:02 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:12:53 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

static int	ft_put_all(char fmtchar, va_list args)
{
	int		totlen;

	totlen = 0;
	if (fmtchar == 's')
		totlen += ft_putstr_len_fd(va_arg(args, char *), 1);
	else if (fmtchar == 'c')
		totlen += ft_putchar_len_fd(va_arg(args, int), 1);
	else if (fmtchar == 'd' || fmtchar == 'i')
		totlen += ft_putnbr_len_fd(va_arg(args, int), 1);
	else if (fmtchar == 'x' || fmtchar == 'X')
		totlen += ft_puthexa_len_fd(va_arg(args, unsigned int), fmtchar, 1);
	else if (fmtchar == 'p')
		totlen += ft_puthexa_len_fd(va_arg(args, unsigned long), fmtchar, 1);
	else if (fmtchar == 'u')
		totlen += ft_putunbr_len_fd(va_arg(args, unsigned int), 1);
	else if (fmtchar == '%')
		totlen += ft_putchar_len_fd('%', 1);
	return (totlen);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		totlen;
	size_t	i;

	if (!format)
		return (-1);
	i = 0;
	totlen = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			if (!format[i])
				break ;
			totlen += ft_put_all(format[i], args);
		}
		else
			totlen += write(1, &format[i], 1);
		i++;
	}
	va_end(args);
	return (totlen);
}
