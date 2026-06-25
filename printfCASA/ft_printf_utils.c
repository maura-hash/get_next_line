/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 14:30:22 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/25 16:35:14 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return 0;
}

int	ft_putnbr(unsigned long n)
{
	int	count;

	count = 0;
	if (n < 0)
	{
		count = count + ft_putchar('-');
		n = -n;
	}
	if (n >= 0 && n <= 9)
		count = count + ft_putchar(n + '0');
	if (n > 9)
	{
		count = count + ft_putnbr(n / 10);
		count = count + ft_putnbr(n % 10);
	}
	return (count);
}
int	ft_putstr(char *s)
{
	int	i;
	int count;

	count = 0;
	if (!s)
		count = count + ft_putstr("(null)");
	i = 0;
	while (s[i])
	{
		count = count + ft_putchar(s[i]);
		i++;
	}
	return (count);
}
int	ft_putp(void *s)
{

	int	count;
	count = 0;
	if (!s)
		count = count + ft_putstr("(nil)");
	count = count + ft_putstr("0x");
	count = count + ft_hex(ft_putstr);
	return (count);
}
int	ft_hex(unsigned long n, char c)
{
	int	count;
	char	*base;

	if (c == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	count = 0;

	if (n >= 16)
		count = count + ft_hex(n / 16);
	count = count + ft_putchar(base[n % 16]);
	return (count);
}
