/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 13:44:25 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/21 11:14:20 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rb(t_ps *ps)
{
	t_node	*first;
	t_node	*last;

	if (!ps || !ps->b || !ps->b->next)
		return ;
	first = ps->b;
	ps->b = ps->b->next;
	last = ps->b;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
	ps->g_bench.rb++;
	write(1, "rb\n", 3);
}
