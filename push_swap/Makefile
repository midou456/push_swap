NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -g
AR = ar rcs
RM = rm -rf

FT_PRINTF_DIR = ft_printf
FT_PRINTF = $(FT_PRINTF_DIR)/libftprintf.a

SRC = parsing/count_numeric_arg.c \
	parsing/ft_atoi.c \
	parsing/get_arr_of_int.c \
	parsing/get_arr_of_str.c \
	stack_operations/operations_utils.c \
	stack_operations/operations1.c \
	stack_operations/operations2.c \
	stack_operations/operations3.c \
	stack_creation/creat_stack.c \
	min_simple_sort.c \
	chunk_sort.c \
	complex_sort.c \
	merge_sort.c \
	radix_sort.c \
	push_swap.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) $(FT_PRINTF)
	$(CC) $(CFLAGS) $(OBJ) $(FT_PRINTF) -o $@

$(FT_PRINTF):
	$(MAKE) -C $(FT_PRINTF_DIR) all
	
%.o: %.c push_swap.h parsing/parsing.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(MAKE) -C $(FT_PRINTF_DIR) clean
	$(RM) $(OBJ)

fclean: clean
	$(MAKE) -C $(FT_PRINTF_DIR) fclean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
.SECONDARY: