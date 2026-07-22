/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 13:47:50 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/20 16:50:20 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sb(t_ps *ps)
{
	t_node	*first;
	t_node	*second;

	if (!ps || !ps->b || !ps->b->next)
		return ;
	first = ps->b;
	second = first->next;
	first->next = second->next;
	second->next = first;
	ps->b = second;
	ps->g_bench.sb++;
	write(1, "sb\n", 3);
}
