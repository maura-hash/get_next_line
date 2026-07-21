

NAME = push_swap

CC = cc

CFLAGS = -Wall -Wextra -Werror -I.

SRCS = main.c \
	add_back.c \
	new_node.c \
	liste.c \
	bench.c \
	parsing/parsing.c \
	parsing/parsing_utils.c \
	parsing/parse_flags.c \
	parsing/parse_args.c \
	utils/free_stack.c \
	utils/assign_indexes.c \
	utils/ft_substr.c \
	utils/get_max_bits.c \
	utils/get_max_index.c \
	utils/is_sorted.c \
	utils/ft_strdup.c \
	utils/stack_size.c \
	utils/find_min.c \
	utils/find_max.c \
	utils/ft_memcpy.c \
	utils/compute_disorder.c \
	print_bench.c \
	utils/find_max_position.c \
	utils/find_min_position.c \
	utils/push_min_to_b.c \
	utils/ft_sqrt.c \
	utils/ft_strcmp.c \
	operations/sa.c \
	operations/sb.c \
	operations/ss.c \
	operations/pa.c \
	operations/pb.c \
	operations/ra.c \
	operations/rb.c \
	operations/rr.c \
	operations/rra.c \
	operations/rrb.c \
	operations/rrr.c \
	sort/sort_2.c \
	sort/sort_3.c \
	sort/sort_5.c \
	sort/radix.c \
	sort/simple.c \
	sort/medium.c \
	sort/complex.c \
	sort/adaptive.c \
	utils/ft_split.c \

all: $(NAME)

$(NAME):
	$(CC) $(CFLAGS) $(SRCS) -o $(NAME) -lm

clean:
	@echo "Nothing to clean"

fclean: clean
	rm -f $(NAME)

re: fclean all