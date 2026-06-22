/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 15:09:01 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/22 15:14:33 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef FT_PRINTF_H
# define FT_PRINT_H

#include <stdarg.h>
#include <unistd.h>

int	ft_printf(const char *s, ...);
int	percent(char c, va_list args);
int     ft_putchar(char c);
int     ft_putnbr(long int n);
int     ft_putstr(char *s);

#endif
