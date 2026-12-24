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

SRCBONUS = parsing/count_numeric_arg.c \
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
	checker_src/ft_get_next_line/get_next_line.c \
	checker_src/ft_get_next_line/get_next_line_utils.c \
	checker_src/checker.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) $(FT_PRINTF)
	$(CC) $(CFLAGS) $(OBJ) $(FT_PRINTF) -o $(NAME)

$(FT_PRINTF):
	$(MAKE) -C $(FT_PRINTF_DIR)

%.o: %.c push_swap.h checker_src/checker.h
	$(CC) $(CFLAGS) -c $< -o $@

OBJ_BONUS = $(SRCBONUS:.c=.o)

bonus: checker

checker: $(OBJ_BONUS) $(FT_PRINTF)
	$(CC) $(CFLAGS) $(OBJ_BONUS) $(FT_PRINTF) -o checker

clean:
	rm -f $(OBJ) $(OBJ_BONUS)
	$(MAKE) -C $(FT_PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME) checker
	$(MAKE) -C $(FT_PRINTF_DIR) fclean

re: fclean all bonus

.PHONY: all clean fclean re bonus
.SECONDARY: