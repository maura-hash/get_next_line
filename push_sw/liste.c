/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   liste.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 12:04:56 by gicinzio          #+#    #+#             */
/*   Updated: 2026/07/15 17:54:54 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int content) //crei un nuovo nodo
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
}
void	lst_print(t_node *head) // funzioen che stampa la lista (sono pigra)
{
	t_node *tmp = head;
	while(tmp)
	{
		printf("%d", tmp->content);
		printf("\n");
		tmp = tmp->next;
	}
}
void	lst_back(t_node	**head, t_node *new) // aggiunge un "t_node *new" in fondo alla lista 
{
	t_node	*last;

	if (*head == NULL) // se non esiste ancora una lista
	{
		*head = new; // il "nuovo" nodo diventa la "head" cioe' la testa della lista
	}
	else
	{
		last = lst_last(*head);// non ho ben capito perche' serve mettere un *
		last->next = new;
	}
}
t_node	*lst_last(t_node	*node) // controlla dove sta l'ultimo nodo nella lista
{
	if(!node)
		return (NULL);
	while(node->next)
	{
		node = node->next;	
	}
	return (node);
}

int main(int argc, char **argv)
{
	t_node	*head;
	t_node	*stack_a;
	t_node	*new;
	int	i;
	int	n;

	head = NULL;
	i = 1;
	if (argc < 2)
		return (0);
	parsing(argc, argv, stack_a);// funzione che controlla che sia tutto apposto :)
	while (i < argc)
	{
		n = ft_atol(argv[i]);
		new = new_node(n);
		lst_back(&head, new);
		i++;
	}
	lst_print(head);
	return 0;
}
