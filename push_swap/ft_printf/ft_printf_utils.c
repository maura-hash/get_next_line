/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 14:30:22 by gicinzio          #+#    #+#             */
/*   Updated: 2026/07/06 16:05:38 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(int fd, char c)
{
	return (write(fd, &c, 1));
}

int	ft_putnbr(int fd, int n)
{
	int	count;

	count = 0;
	if (n == -2147483648)
	{
		count += ft_putstr(fd, "-2147483648");
		return (count);
	}
	if (n < 0)
	{
		count = count + ft_putchar(fd, '-');
		n = -n;
	}
	if (n >= 0 && n <= 9)
		count = count + ft_putchar(fd, n + '0');
	if (n > 9)
	{
		count += ft_putnbr(fd, n / 10);
		count += ft_putnbr(fd, n % 10);
	}
	return (count);
}

int	ft_putstr(int fd, char *s)
{
	int		i;
	int		count;

	count = 0;
	if (!s)
		return (count += ft_putstr(fd, "(null)"));
	i = 0;
	while (s[i])
	{
		count = count + ft_putchar(fd, s[i]);
		i++;
	}
	return (count);
}

int	ft_putp(int fd, void *n)
{
	int	count;

	if (n == NULL)
		return (ft_putstr(fd, "(nil)"));
	count = 0;
	count += ft_putstr(fd, "0x");
	count += ft_hex(fd, (unsigned long)n, 'x');
	return (count);
}

int	ft_hex(int fd, unsigned long n, char c)
{
	char		*base;
	int			count;

	if (c == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += ft_hex(fd, n / 16, c);
	count += ft_putchar(fd, base[n % 16]);
	return (count);
}
int	get_precision(const char **format)
{
	int	precision;

	precision = 0;

	if (**format == '.')
	{
		(*format)++;
		while (**format >= '0' && **format <= '9')
		{
			precision = precision * 10 + (**format - '0');
			(*format)++;
		}
	}
	return (precision);
}

