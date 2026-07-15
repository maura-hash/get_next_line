#include "push_swap.h"

void	add_back(t_node **stack, t_node *new)
{
	t_node	*current;

	if (*stack == NULL)
	{
		*stack = new;
		return ;
	}
	current = *stack;
	while (current->next != NULL)
		current = current->next;
	current->next = new;
}