#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>
# include <limits.h>

typedef struct s_bench
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_bench;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef enum e_mode
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE,
	BENCH,
	UNDEFINED
}	t_mode;

extern t_bench	g_bench;

/* STACK */
t_node	*new_node(int value);
void	add_back(t_node **stack, t_node *new);
void	lst_back(t_node **head, t_node *new);
void	lst_print(t_node *head);
t_node	*lst_last(t_node *node);

/* PARSING */
void	parsing(int argc, char **argv, t_node **stack, int start);
void	error(void);
int		is_number(char *str);
long	ft_atol(const char *str);
int		stack_has_number(int n, t_node **stack);
t_mode	parse_flags(char *str);

/* UTILS */
int		ft_atoi(const char *str);
int		ft_strlen(char const *str);
int		is_sorted(t_node *a);
int		stack_size(t_node *a);
int		find_min(t_node *a);
int		find_max(t_node *a);
int		find_min_position(t_node *a);
int		find_max_position(t_node *a);
void	assign_indexes(t_node *a);
int		get_max_bits(int max);
int		get_max_index(t_node *a);
void	free_stack(t_node **stack);
double	compute_disorder(t_node *a);
int		ft_strcmp(char *s1, char *s2);
int		ft_sqrt(int n);

/* BENCH */
void	print_bench(t_mode mode, t_bench g_bench ,double disorder);

/* SORT */
void	sort_2(t_node **a);
void	sort_3(t_node **a);
void	sort_5(t_node **a, t_node **b);
void	push_min_to_b(t_node **a, t_node **b);
void	radix(t_node **a, t_node **b);

/* ADVANCED SORTS */
void	simple(t_node **a, t_node **b);
void	medium(t_node **a, t_node **b);
void	complex(t_node **a, t_node **b);
void	adaptive(t_node **a, t_node **b);

/* OPERATIONS */
void	sa(t_node **a);
void	sb(t_node **b);
void	ss(t_node **a, t_node **b);

void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);

void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);

void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);

/* EXTRA */
char	**parse_args(int argc, char **argv, int start);
char	**ft_split(char const *s, char c);
char	*ft_strdup(char *src);
void	free_args(char **args);
char	*ft_substr(char const *s, unsigned int start, size_t len);
void	*ft_memcpy(void *dst, const void *src, size_t n);

#endif
