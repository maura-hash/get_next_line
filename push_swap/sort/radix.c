/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 13:42:30 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/17 13:42:41 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	radix(t_ps *ps)
{
	int	max_bits;
	int	size;
	int	i;
	int	j;

	max_bits = get_max_bits(get_max_index(ps->a));
	size = stack_size(ps->a);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if ((ps->a->index >> i) & 1)
				ra(ps);
			else
				pb(ps);
			j++;
		}
		while (ps->b)
			pa(ps);
		i++;
	}
}
