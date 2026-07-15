#include <stdio.h>
#include <stdlib.h>
#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_node	*a;
	int		i;

	a = NULL;
	i = 1;
	while (i < argc)
	{
		add_back(&a, new_node(atoi(argv[i])));
		i++;
	}

	while (a)
	{
		printf("%d\n", a->value);
		a = a->next;
	}
	return (0);
}