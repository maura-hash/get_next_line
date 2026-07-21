/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ddogu <ddogu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 15:39:50 by ddogu             #+#    #+#             */
/*   Updated: 2026/07/21 13:30:24 by ddogu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	run_algorithm(t_mode mode, t_node **a, t_node **b)
{
	if (mode == SIMPLE)
		simple(a, b);
	else if (mode == MEDIUM)
		medium(a, b);
	else if (mode == COMPLEX)
		complex(a, b);
	else
	{
		if (stack_size(*a) == 2)
			sa(a);
		else if (stack_size(*a) == 3)
			sort_3(a);
		else if (stack_size(*a) <= 5)
			sort_5(a, b);
		else
			adaptive(a, b);
	}
}

int	main(int argc, char **argv)
{
	t_node	*stack_a;
	t_node	*stack_b;
	t_mode	mode;
	int		start;
	int		args_count;
	int		bench;
	double	disorder;
	char	**args;

	stack_a = NULL;
	stack_b = NULL;
	mode = ADAPTIVE;
	start = 1;
	bench = 0;
	if (argc < 2)
		return (0);
	if (argv[1][0] == '-' && argv[1][1] == '-')
	{
		mode = parse_flags(argv[1]);
		start = 2;
		if (mode == UNDEFINED)
			error();
		if (mode == BENCH)
		{
			bench = 1;
			mode = ADAPTIVE;
		}
	}
	if (start >= argc)
		error();
	args = parse_args(argc, argv, start);
	if (!args)
		error();
	args_count = 0;
	while (args[args_count])
		args_count++;
	parsing(args_count, args, &stack_a, 0);
	if (is_sorted(stack_a))
	{
		free_args(args);
		free_stack(&stack_a);
		return (0);
	}
	disorder = compute_disorder(stack_a);
	assign_indexes(stack_a);
	run_algorithm(mode, &stack_a, &stack_b);
	if (bench)
		print_bench(mode, g_bench, disorder);
	free_args(args);
	free_stack(&stack_a);
	free_stack(&stack_b);
	return (0);
}
