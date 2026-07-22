/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 13:45:20 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/20 16:48:50 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_ps *ps)
{
	t_node	*first;
	t_node	*second;

	if (!ps || !ps->a || !ps->a->next)
		return ;
	first = ps->a;
	second = first->next;
	first->next = second->next;
	second->next = first;
	ps->a = second;
	ps->g_bench.sa++;
	write(1, "sa\n", 3);
}
