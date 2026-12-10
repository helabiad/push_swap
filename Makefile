CC = cc
CFLAGS = -Wall -Wextra -Werror
NAME = push_swap
FT_PRINTF = ft_printf/libftprintf.a

SRC = parsing/count_numeric_arg.c \
	parsing/ft_atoi.c \
	parsing/ft_strncmp.c \
	parsing/check_flags.c \
	parsing/get_arr_of_int.c \
	parsing/get_arr_of_str.c \
	stack_operations/second_to_last.c \
	stack_operations/operations_utils.c \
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
	push_swap.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(FT_PRINTF):
	$(MAKE) -C ft_printf

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJ) $(FT_PRINTF)
	$(CC) $(CFLAGS) $(OBJ) $(FT_PRINTF) -o $(NAME)

clean:
	rm -f $(OBJ)
	$(MAKE) -C ft_printf clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C ft_printf fclean

re: fclean all
.PHONY: all clean fclean re
.SECONDARY: