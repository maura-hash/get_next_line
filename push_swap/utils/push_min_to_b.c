/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_min_to_b.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 13:40:56 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/17 13:41:06 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_min_to_b(t_ps *ps)
{
	int	pos;
	int	size;

	pos = find_min_position(ps->a);
	size = stack_size(ps->a);
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			ra(ps);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rra(ps);
			pos++;
		}
	}
	pb(ps);
}
