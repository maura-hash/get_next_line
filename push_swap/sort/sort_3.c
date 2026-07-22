/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 13:42:01 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/17 13:42:08 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_3(t_ps *ps)
{
	int	max;

	max = find_max(ps->a);
	if (ps->a->value == max)
		ra(ps);
	else if (ps->a->next->value == max)
		rra(ps);
	if (ps->a->value > ps->a->next->value)
		sa(ps);
}
