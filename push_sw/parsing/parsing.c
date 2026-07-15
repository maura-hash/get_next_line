/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 14:24:33 by gicinzio          #+#    #+#             */
/*   Updated: 2026/07/15 17:53:36 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	parsing(int argc, char **argv,	t_node	**stack)
{
	int	i;
	long	n;
	t_node	*new;
	t_node	*head;

	head = NULL;

	if (!is_number(argv[i]))
		error();
	n = ft_atol(argv[i]);

	if (n > INT_MAX || n < INT_MIN)
		error();
	if (stack_has_number(n, stack))
		error();
	 new = new_node(n);
	 lst_back(&head, new);

}
