#include "push_swap.h"

void	adaptive(t_node **a, t_node **b)
{
	double	d;
	int		size;

	size = stack_size(*a);
	d = compute_disorder(*a);
	if (size == 2)
		sa(a);
	else if (size == 3)
		sort_3(a);
	else if (size <= 5)
		sort_5(a, b);
	else if (d < 0.10)
		simple(a, b);
	else if (d < 0.25)
		medium(a, b);
	else
		complex(a, b);
}
