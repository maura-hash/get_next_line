#include "push_swap.h"

void	adaptive(t_ps *ps)
{
	double	d;
	int		size;

	size = stack_size(ps->a);
	d = compute_disorder(ps->a);
	if (size == 2)
		sa(ps);
	else if (size == 3)
		sort_3(ps);
	else if (size <= 5)
		sort_5(ps);
	else if (d < 0.10)
		simple(ps);
	else if (d < 0.25)
		medium(ps);
	else
		complex(ps);
}
