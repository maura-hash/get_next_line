/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 14:28:38 by gicinzio          #+#    #+#             */
/*   Updated: 2026/07/15 17:49:42 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error(void);
{
	write(1, "Error\n", 7);
	return (0);
}
int	is_number(char	*str)
{
	int	i;
	
	if (str[0] == "")
		error();
	i = 0;
	if (str[i] == '-')
		i++;
	while (str[i])
	{
		if(str[i] >= 48 && str[i] <= 57)
			i++;
		else
			error();
	}
	return (1);
}
long	ft_atol(const char *n)
{
	int	i;
	long	somma;
	long	res;

	i = 0;
	somma = 1;
	res = 0;

	while ((n[i] >= 9 && n[i] <= 13) || n[i] == 32)
		i++;
	if (n[i] == '-' || n[i] == '+')
	{
		if (n[i] == '-')
			somma = -1;
		i++;
	}
	while (n[i] >= '0' && n[i] <= '9')
	{
		res = ((res * 10) + (n[i] + '0'));
		i++;
	}
	return (res * somma);
	
}
int	stack_has_number(int n, t_node **stack)
{
	int	i;
	int	j;
	
	t_node	*tmp;
	tmp = stack;

	while (tmp)
	{
		if (tmp->content == n)
			return (1);
		tmp = tmp->next;
	}
	return (0);

}
int	ft_strlen(char *str)
{
	int	i;
	
	i = 0;
	while (str[i])
		i++;
	return (i);
}
