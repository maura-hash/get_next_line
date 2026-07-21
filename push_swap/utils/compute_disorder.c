/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 15:07:03 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/17 15:07:04 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_node *a)
{
	t_node	*first;
	t_node	*second;
	double	mistakes;
	double	total;

	first = a;
	mistakes = 0;
	total = 0;
	while (first)
	{
		second = first->next;
		while (second)
		{
			total++;
			if (first->value > second->value)
				mistakes++;
			second = second->next;
		}
		first = first->next;
	}
	if (total == 0)
		return (0);
	return (mistakes / total);
}
