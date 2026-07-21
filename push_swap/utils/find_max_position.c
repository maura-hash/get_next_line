/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_max_position.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 15:09:21 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/18 11:50:22 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_max_position(t_node *a)
{
	int	max;
	int	i;

	max = find_max(a);
	i = 0;
	while (a)
	{
		if (a->value == max)
			return (i);
		a = a->next;
		i++;
	}
	return (0);
}
