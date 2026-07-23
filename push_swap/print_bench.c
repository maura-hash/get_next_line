/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/20 16:53:03 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/21 14:09:04 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*get_name(t_mode mode)
{
	if (mode == SIMPLE)
		return ("Simple");
	if (mode == MEDIUM)
		return ("Medium");
	if (mode == COMPLEX)
		return ("Complex");
	return ("Adaptive");
}

static char *get_complexity(t_mode mode, double disorder)
{
    if (mode == SIMPLE)
        return ("O(n²)");
    if (mode == MEDIUM)
        return ("O(n√n)");
    if (mode == COMPLEX)
        return ("O(n log n)");
    if (mode == ADAPTIVE)
    {
        if (disorder < 0.20)
            return ("O(n²)");
        if (disorder < 0.50)
            return ("O(n√n)");
		else
        	return ("O(n log n)");
    }

    return ("Error");
}

void	print_bench(t_mode mode, t_bench *bench, double disorder)
{
	int	total;
	t_node *a;
	a = NULL;
	
	total = bench->sa
		+ bench->sb
		+ bench->ss
		+ bench->pa
		+ bench->pb
		+ bench->ra
		+ bench->rb
		+ bench->rr
		+ bench->rra
		+ bench->rrb
		+ bench->rrr;

	dprintf(2, "\n----- BENCH -----\n");
	dprintf(2, "Disorder: %.2f%%\n", disorder * 100);
	dprintf(2, "Strategy: %s\n", get_name(mode));
	dprintf(2, "Complexity: %s\n", get_complexity(mode, disorder));
	dprintf(2, "Total operations: %d\n", total);

	dprintf(2, "\nsa : %d\n", bench->sa);
	dprintf(2, "sb : %d\n", bench->sb);
	dprintf(2, "ss : %d\n", bench->ss);
	dprintf(2, "pa : %d\n", bench->pa);
	dprintf(2, "pb : %d\n", bench->pb);
	dprintf(2, "ra : %d\n", bench->ra);
	dprintf(2, "rb : %d\n", bench->rb);
	dprintf(2, "rr : %d\n", bench->rr);
	dprintf(2, "rra: %d\n", bench->rra);
	dprintf(2, "rrb: %d\n", bench->rrb);
	dprintf(2, "rrr: %d\n", bench->rrr);
}

