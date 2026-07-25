/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 15:09:01 by gicinzio          #+#    #+#             */
/*   Updated: 2026/07/06 15:55:23 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	cspdiuxx(int fd, char c, va_list *args);
int	ft_unsigned(int fd, unsigned int n);
int	ft_putp(int fd, void *n);
int	ft_hex(int fd, unsigned long n, char c);
int	ft_putchar(int fd, char c);
int	ft_putnbr(int fd, int n);
int	ft_putstr(int fd, char *s);
int	ft_printf(int fd, const char *s, ...);
int	ft_float(int fd, double n);

#endif
