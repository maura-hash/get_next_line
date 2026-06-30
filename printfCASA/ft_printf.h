/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 15:09:01 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/29 17:54:56 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <stdarg.h>
#include <unistd.h>

int	cspdiuxx(char c, va_list *args);
int	ft_unsigned(unsigned int n);
int	ft_putp(unsigned long n);
int	ft_hex(unsigned long n, char c);
int     ft_putchar(char c);
int     ft_putnbr(int n);
int     ft_putstr(char *s);
int     ft_printf(const char *s, ...);

#endif
