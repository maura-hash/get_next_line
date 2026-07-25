/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:47:34 by gicinzio          #+#    #+#             */
/*   Updated: 2026/07/06 16:00:09 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	cspdiuxx(int fd, char c, va_list *args)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putchar(fd, va_arg(*args, int));
	else if (c == 's')
		count += ft_putstr(fd, va_arg(*args, char *));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(fd, va_arg(*args, int));
	else if (c == 'u')
		count += ft_unsigned(fd, va_arg(*args, unsigned int));
	else if (c == 'p')
		count += ft_putp(fd, va_arg(*args, void *));
	else if ((c == 'x') || (c == 'X'))
		count += ft_hex(fd, va_arg(*args, unsigned int), c);
	else if (c == '%')
		count += ft_putchar(fd, '%');
	else if (c == 'f')
		count += ft_float(fd , va_arg(*args, double));
	return (count);
}

int	ft_unsigned(int fd, unsigned int n)
{
	int	count;

	count = 0;
	if (n <= 9)
		count = count + ft_putchar(fd, n + '0');
	if (n > 9)
	{
		count = count + ft_unsigned(fd, n / 10);
		count = count + ft_unsigned(fd, n % 10);
	}
	return (count);
}

int	ft_printf(int fd, const char *s, ...)
{
	int			count;
	int			i;
	va_list		args;

	va_start(args, s);
	count = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1] != '\0')
		{
			i++;
			count += cspdiuxx(fd, s[i], &args);
		}
		else
			count += ft_putchar(fd ,s[i]);
		i++;
	}
	va_end(args);
	return (count);
}
int	ft_float(int fd, double n)
{
	int	count;
	int	i;

	count = 0;
	i = 0;

	if (n < 0)
	{
		count += ft_putchar(fd, '-');
		n = -n;
	}

	count += ft_putnbr(fd, (long long)n);
	count += ft_putchar(fd, '.');

	n = n - (long long)n;

	while (i < 2)
	{
		n *= 10;
		count += ft_putchar(fd, (int)n + '0');
		n -= (int)n;
		i++;
	}
	return (count);
}
