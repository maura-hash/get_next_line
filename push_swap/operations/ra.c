/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 14:00:25 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/21 11:18:18 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_ps *ps)
{
	t_node	*first;
	t_node	*last;

	if (!ps || !ps->a || !ps->a->next)
		return ;
	first = ps->a;
	ps->a = ps->a->next;
	last = ps->a;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
	ps->g_bench.ra++;
	write(1, "ra\n", 3);
}
