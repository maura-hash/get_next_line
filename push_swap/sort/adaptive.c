#include "push_swap.h"

void	adaptive(t_node **a, t_node **b)
{
	double	d;

	d = compute_disorder(*a);

	if (d < 0.20)
		simple(a, b);
	else if (d < 0.60)
		medium(a, b);
	else
		complex(a, b);
}
