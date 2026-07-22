/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 15:39:50 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/21 16:34:29 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	run_algorithm(t_mode mode, t_ps *ps)
{
	if (mode == SIMPLE)
		simple(ps);
	else if (mode == MEDIUM)
		medium(ps);
	else if (mode == COMPLEX)
		complex(ps);
	else
	{
		if (stack_size(ps->a) == 2)
			sa(ps);
		else if (stack_size(ps->a) == 3)
			sort_3(ps);
		else if (stack_size(ps->a) <= 5)
			sort_5(ps);
		else
			adaptive(ps);
	}
}

int	main(int argc, char **argv)
{
	t_ps	ps = {0};
	t_mode	mode;
	int		start;
	int		args_count;
	int		bench;
	double	disorder;
	char	**args;

	mode = ADAPTIVE;
	start = 1;
	bench = 0;
	if (argc < 2)
		return (0);
	mode = ADAPTIVE;
	bench = 0;
	start = 1;

	while (start < argc
		&& argv[start][0] == '-'
		&& argv[start][1] == '-')
	{
		if (!ft_strcmp(argv[start], "--bench"))
			bench = 1;
		else
		{
			mode = parse_flags(argv[start]);
			if (mode == UNDEFINED)
				error();
		}
		start++;
	}
	if (start >= argc)
		error();
	args = parse_args(argc, argv, start);
	if (!args)
		error();
	args_count = 0;
	while (args[args_count])
		args_count++;
	parsing(args_count, args, &ps.a, 0);
	if (is_sorted(ps.a))
	{
		free_args(args);
		free_stack(&ps.a);
		return (0);
	}
	disorder = compute_disorder(ps.a);
	assign_indexes(ps.a);
	run_algorithm(mode, &ps);
	if (bench)
		print_bench(mode, &ps.g_bench, disorder);
	free_args(args);
	free_stack(&ps.a);
	free_stack(&ps.b);
	//printf("%f\n",compute_disorder(stack_a));
	return (0);
}
