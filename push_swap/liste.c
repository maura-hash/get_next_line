/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   liste.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 12:04:56 by gicinzio          #+#    #+#             */
/*   Updated: 2026/07/17 15:51:58 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	lst_print(t_node *head) // funzioen che stampa la lista (sono pigra)
{
	t_node	*tmp;

	tmp = head;
	while (tmp)
	{
		printf("%d\n", tmp->value);
		tmp = tmp->next;
	}
}

void	lst_back(t_node	**head, t_node *new)
{
	t_node	*last;

	if (*head == NULL)
	{
		*head = new;
	}
	else
	{
		last = lst_last(*head);
		last->next = new;
	}
}

t_node	*lst_last(t_node	*node)
{
	if (!node)
		return (NULL);
	while (node->next)
	{
		node = node->next;
	}
	return (node);
}
