/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 13:44:42 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/20 16:48:45 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rrb(t_ps *ps)
{
	t_node	*last;
	t_node	*prev;

	if (!ps || !ps->b || !ps->b->next)
		return ;
	last = ps->b;
	prev = NULL;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = ps->b;
	ps->b = last;
	ps->g_bench.rrb++;
	write(1, "rrb\n", 4);
}
