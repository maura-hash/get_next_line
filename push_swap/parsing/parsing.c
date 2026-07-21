/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 15:14:08 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/17 15:39:36 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	parsing(int argc, char **argv, t_node **stack, int start)
{
	int		i;
	long	n;

	i = start;
	while (i < argc)
	{
		if (!is_number(argv[i]))
			error();

		n = ft_atol(argv[i]);

		if (n > INT_MAX || n < INT_MIN)
			error();

		if (stack_has_number((int)n, stack))
			error();

		add_back(stack, new_node((int)n));
		i++;
	}
}
