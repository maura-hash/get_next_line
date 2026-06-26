/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 15:09:01 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/26 17:20:51 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef FT_PRINTF_H
# define FT_PRINT_H

#include <stdarg.h>
#include <unistd.h>
#include <stdio.h>

int	cspdiuxx(char c, va_list args);
int	ft_unsigned(unsigned int);
int	ft_putp(void *, char);
int	ft_hex(long unsigned int, char);
int     ft_putchar(int c);
int     ft_putnbr(long int n);
int     ft_putstr(char *s);
int     ft_printf(const char *s, ...);

#endif
