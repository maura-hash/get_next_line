/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:47:34 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/29 17:50:28 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	cspdiuxx(char c, va_list *args)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putchar(va_arg(*args, int));
	else if (c == 's')
		count += ft_putstr(va_arg(*args, char *));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg(*args, int));
	else if (c == 'u')
		count += ft_unsigned(va_arg(*args, unsigned int));
	else if (c == 'p')
		count += ft_putp(va_arg(*args, unsigned long));
	else if ((c == 'x') || (c == 'X'))
		count += ft_hex(va_arg(*args, unsigned long), c);
	else if (c == '%')
		count += ft_putchar('%');
	return (count);
}
int	ft_unsigned(unsigned int n)
{
        int     count;

        count = 0;
	if (n <= 9)
		count = count + ft_putchar(n + '0');
	if (n > 9)
	{
		count = count + ft_unsigned(n / 10);
		count = count + ft_unsigned(n % 10);
	}
	return (count);
}

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int	i;
	int	count;
	
	if(!s)
		return (-1);
	va_start(args, s);
	count = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1] != '\0')
		{
			i++;
			count += cspdiuxx(s[i], &args);
		}
		else
			count = count + ft_putchar(s[i]);
		i++;
	}
	va_end(args);
	return (count);
}
