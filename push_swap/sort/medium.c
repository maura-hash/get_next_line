/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 15:06:48 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/21 16:10:12 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_back_max(t_ps *ps)
{
	int	max;

	while (ps->b)
	{
		max = find_max(ps->b);
		while (ps->b->value != max)
		{
			if (find_max_position(ps->b) <= stack_size(ps->b) / 2)
				rb(ps);
			else
				rrb(ps);
		}
		pa(ps);
	}
}

void	medium(t_ps *ps)
{
	int	chunk;
	int	limit;

	chunk = ft_sqrt(stack_size(ps->a));
	limit = chunk;
	while (ps->a)
	{
		if (ps->a->index < limit)
		{
			pb(ps);
			limit += chunk;
		}
		else
			ra(ps);
	}
	push_back_max(ps);
}
