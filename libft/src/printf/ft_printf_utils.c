/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 11:22:22 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/03 11:23:04 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

int	ft_putchar_len_fd(int c, int fd)
{
	int	len;

	len = write(fd, &c, 1);
	return (len);
}

int	ft_puthexa_len_fd(unsigned long n, char pm, int fd)
{
	int		len;
	char	*base;

	len = 0;
	if (pm == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (pm == 'p')
	{
		if (n == 0)
		{
			len = write(fd, "(nil)", 5);
			return (len);
		}
		len += write(fd, "0x", 2);
		pm = 0;
	}
	if (n >= 16)
	{
		len += ft_puthexa_len_fd(n / 16, pm, fd) + write(fd, &base[n % 16], 1);
		return (len);
	}
	len += write(fd, &base[n % 16], 1);
	return (len);
}

int	ft_putnbr_len_fd(int n, int fd)
{
	int	len;

	len = 0;
	if (n == -2147483648)
	{
		len = write(fd, "-2147483648", 11);
		return (len);
	}
	if (n < 0)
	{
		len = ft_putchar_len_fd('-', fd) + ft_putnbr_len_fd(-n, fd);
		return (len);
	}
	if (n >= 10)
	{
		len = ft_putnbr_len_fd(n / 10, fd)
			+ ft_putchar_len_fd((n % 10) + '0', fd);
		return (len);
	}
	len = ft_putchar_len_fd((n % 10) + '0', fd);
	return (len);
}

int	ft_putstr_len_fd(char *s, int fd)
{
	int	len;
	int	i;

	i = 0;
	if (!s)
		len = write(fd, "(null)", 6);
	while (s[i])
		i++;
	len = write(fd, s, i);
	return (len);
}

int	ft_putunbr_len_fd(unsigned int n, int fd)
{
	int	len;

	len = 0;
	if (n >= 10)
	{
		len = ft_putunbr_len_fd(n / 10, fd)
			+ ft_putchar_len_fd((n % 10) + '0', fd);
		return (len);
	}
	len = ft_putchar_len_fd((n % 10) + '0', fd);
	return (len);
}
