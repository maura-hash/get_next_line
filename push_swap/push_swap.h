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

typedef struct s_ps
{
	t_node		*a;
	t_node		*b;
	t_bench		g_bench;
}	t_ps;

typedef enum e_mode
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE,
	BENCH,
	UNDEFINED
}	t_mode;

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
void	print_bench(t_mode mode, t_bench *bench, double disorder);


/* SORT */
void	sort_2(t_ps *ps);
void	sort_3(t_ps *ps);
void	sort_5(t_ps *ps);
void	push_min_to_b(t_ps *ps);
void	radix(t_ps *ps);


/* ADVANCED SORTS */
void	simple(t_ps *ps);
void	medium(t_ps *ps);
void	complex(t_ps *ps);
void	adaptive(t_ps *ps);


/* OPERATIONS */
void	sa(t_ps *ps);
void	sb(t_ps *ps);
void	ss(t_ps *ps);

void	pa(t_ps *ps);
void	pb(t_ps *ps);

void	ra(t_ps *ps);
void	rb(t_ps *ps);
void	rr(t_ps *ps);

void	rra(t_ps *ps);
void	rrb(t_ps *ps);
void	rrr(t_ps *ps);


/* EXTRA */
char	**parse_args(int argc, char **argv, int start);
char	**ft_split(char const *s, char c);
char	*ft_strdup(char *src);
void	free_args(char **args);
char	*ft_substr(char const *s, unsigned int start, size_t len);
void	*ft_memcpy(void *dst, const void *src, size_t n);

#endif
