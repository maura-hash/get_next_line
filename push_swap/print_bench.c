/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/20 16:53:03 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/20 17:15:35 by ddogu            ###   ########.fr       */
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

static char	*get_complexity(t_mode mode)
{
	if (mode == SIMPLE)
		return ("O(n²)");
	if (mode == MEDIUM)
		return ("O(n√n)");
	if (mode == COMPLEX)
		return ("O(n log n)");
	return ("Adaptive");
}

void	print_bench(t_mode mode, t_bench g_bench ,double disorder)
{
	int	total;

	total = g_bench.sa
		+ g_bench.sb
		+ g_bench.ss
		+ g_bench.pa
		+ g_bench.pb
		+ g_bench.ra
		+ g_bench.rb
		+ g_bench.rr
		+ g_bench.rra
		+ g_bench.rrb
		+ g_bench.rrr;

	dprintf(2, "\n----- BENCH -----\n");
    dprintf(2, "Disorder: %.2f%%\n", disorder * 100);
	dprintf(2, "Strategy: %s\n", get_name(mode));
	dprintf(2, "Complexity: %s\n", get_complexity(mode));
	dprintf(2, "Total operations: %d\n", total);

	dprintf(2, "\nsa : %d\n", g_bench.sa);
	dprintf(2, "sb : %d\n", g_bench.sb);
	dprintf(2, "ss : %d\n", g_bench.ss);
	dprintf(2, "pa : %d\n", g_bench.pa);
	dprintf(2, "pb : %d\n", g_bench.pb);
	dprintf(2, "ra : %d\n", g_bench.ra);
	dprintf(2, "rb : %d\n", g_bench.rb);
	dprintf(2, "rr : %d\n", g_bench.rr);
	dprintf(2, "rra: %d\n", g_bench.rra);
	dprintf(2, "rrb: %d\n", g_bench.rrb);
	dprintf(2, "rrr: %d\n", g_bench.rrr);
}
