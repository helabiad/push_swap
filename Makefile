CC = cc
CFLAGS = -g -Wall -Wextra -Werror
NAME = push_swap
FT_PRINTF_DIR = ft_printf
FT_PRINTF = $(FT_PRINTF_DIR)/libftprintf.a

SRC = parsing/count_numeric_arg.c \
	parsing/ft_atoi.c \
	parsing/ft_strncmp.c \
	parsing/check_flags.c \
	parsing/get_arr_of_int.c \
	parsing/get_arr_of_str.c \
	stack_operations/second_to_last.c \
	stack_operations/operations_utils.c \
	stack_operations/ops_counter.c \
	stack_operations/sa.c \
	stack_operations/sb.c \
	stack_operations/ss.c \
	stack_operations/pa.c \
	stack_operations/pb.c \
	stack_operations/ra.c \
	stack_operations/rb.c \
	stack_operations/rr.c \
	stack_operations/rra.c \
	stack_operations/rrb.c \
	stack_operations/rrr.c \
	stack_creation/creat_stack.c \
	algorithms/algorithm_selector.c \
	algorithms/assign_ranks.c \
	algorithms/simple/simple_sort.c \
	algorithms/medium/medium.c \
	algorithms/complex/complex.c \
	benchmark/benchmark.c \
	push_swap.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) ft_printf_lib
	$(CC) $(CFLAGS) $(OBJ) $(FT_PRINTF) -o $(NAME)

ft_printf_lib:
	$(MAKE) -C $(FT_PRINTF_DIR)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)
	$(MAKE) -C $(FT_PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(FT_PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re ft_printf_lib
.SECONDARY: