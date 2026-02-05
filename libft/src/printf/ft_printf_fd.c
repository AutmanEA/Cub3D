/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/21 10:40:02 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:18:31 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

static int	ft_put_all_fd(char fmtchar, va_list args, int fd)
{
	int		totlen;

	if (!fmtchar)
		return (-1);
	totlen = 0;
	if (fmtchar == 's')
		totlen += ft_putstr_len_fd(va_arg(args, char *), fd);
	else if (fmtchar == 'c')
		totlen += ft_putchar_len_fd(va_arg(args, int), fd);
	else if (fmtchar == 'd' || fmtchar == 'i')
		totlen += ft_putnbr_len_fd(va_arg(args, int), fd);
	else if (fmtchar == 'x' || fmtchar == 'X')
		totlen += ft_puthexa_len_fd(va_arg(args, unsigned int), fmtchar, fd);
	else if (fmtchar == 'p')
		totlen += ft_puthexa_len_fd(va_arg(args, unsigned long), fmtchar, fd);
	else if (fmtchar == 'u')
		totlen += ft_putunbr_len_fd(va_arg(args, unsigned int), fd);
	else if (fmtchar == '%')
		totlen += ft_putchar_len_fd('%', fd);
	else
		totlen += write(fd, &fmtchar, 1);
	return (totlen);
}

int	ft_printf_fd(int fd, const char *format, ...)
{
	va_list	args;
	int		totlen;
	size_t	i;

	if (!format || fd < 0)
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
				return (-1);
			totlen += ft_put_all_fd(format[i], args, fd);
		}
		else
			totlen += write(fd, &format[i], 1);
		i++;
	}
	va_end(args);
	return (totlen);
}
