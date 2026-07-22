/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 13:54:53 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/21 11:20:00 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_ps *ps)
{
	t_node	*last;
	t_node	*prev;

	if (!ps || !ps->a || !ps->a->next)
		return ;
	last = ps->a;
	prev = NULL;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = ps->a;
	ps->a = last;
	ps->g_bench.rra++;
	write(1, "rra\n", 4);
}
