/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:47:34 by gicinzio          #+#    #+#             */
/*   Updated: 2026/06/22 17:39:23 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>
int	ft_printf(const char *s, ...)
{
	va_list args;
	int	i;
	
	va_start(args, s);
	i = 0;
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1] != '\0')
		{
			percent(s[i + 1], args);
		}
		else
			ft_putchar(s[i]);
		i++;
	}
	va_end(args);
	return (i);
}
int	percent(char c, va_list args)
{
	if (c == 'c')
		ft_putchar(va_arg(args, int));
	else if (c == 's')
		ft_putstr(va_arg(args, char *));
	else if (c == 'd' || c == 'i' || c == 'u')
		ft_putnbr(va_arg(args, int));
	/*
	else if (c == 'p')
		//??
	else if (c == 'x')
		// ??
	else if (c == 'X')
		//??
	else if (c == '%')
		ft_putchar('%');
	*/
}
int main()
{
	char *s = "pene";
	ft_printf("ciao %s", s);
	return (0);	
}
