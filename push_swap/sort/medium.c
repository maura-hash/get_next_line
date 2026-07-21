/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 15:06:48 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/17 16:01:18 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <math.h>

void	push_back_max(t_node **a, t_node **b)
{
	int	max;

	while (*b)
	{
		max = find_max(*b);
		while ((*b)->value != max)
		{
			if (find_max_position(*b) <= stack_size(*b) / 2)
				rb(b);
			else
				rrb(b);
		}
		pa(a, b);
	}
}

void	medium(t_node **a, t_node **b)
{
	int	chunk;
	int	limit;

	chunk = ft_sqrt(stack_size(*a));
	limit = chunk;
	while (*a)
	{
		if ((*a)->index < limit)
		{
			pb(a, b);
			limit += chunk;
		}
		else
			ra(a);
	}
	push_back_max(a, b);
}
