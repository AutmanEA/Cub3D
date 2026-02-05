/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 10:45:07 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/05 10:45:39 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

int	ft_printf_fd(int fd, const char *format, ...);
int	ft_printf(const char *format, ...);

//UTILS
int	ft_putstr_len_fd(char *s, int fd);
int	ft_putnbr_len_fd(int n, int fd);
int	ft_putunbr_len_fd(unsigned int n, int fd);
int	ft_putchar_len_fd(int c, int fd);
int	ft_puthexa_len_fd(unsigned long n, char param, int fd);

#endif
