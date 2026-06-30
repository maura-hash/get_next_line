/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 14:30:22 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/29 17:55:42 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));	
}

int	ft_putnbr(int n)
{
	int	count;
	count = 0;
	if (n == -2147483648)
	{
		count += ft_putstr("-2147483648");
		return (count);
	}
	if (n < 0)
	{
		count = count + ft_putchar('-');
		n = -n;
	}
	if (n >= 0 && n <= 9)
		count = count + ft_putchar(n + '0');
	if (n > 9)
	{
		count += ft_putnbr(n / 10);
		count += ft_putnbr(n % 10);
	}
	return (count);
}
int	ft_putstr(char *s)
{
	int	i;
	int count;

	count = 0;
	if (!s)
		return (count += ft_putstr("(null)"));
		
	i = 0;
	while (s[i])
	{
		count = count + ft_putchar(s[i]);
		i++;
	}
	return (count);
}
int	ft_putp(unsigned long n)
{

	int	count;
	count = 0;
	if (!n)
	{
		count = count + ft_putstr("(nil)");
		return count;
	}
	count = count + ft_putstr("0x");
	count = count + ft_hex(n, 'x');
	return (count);
}
int	ft_hex(unsigned long n, char c)
{
	int	count;
	char	*base;

	if (c == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	count = 0;

	if (n >= 16)
		count = count + ft_hex(n / 16, c);
	count = count + ft_putchar(base[n % 16]);
	return (count);   
}
