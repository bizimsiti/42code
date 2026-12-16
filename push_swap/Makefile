
CC = gcc
CFLAGS = -Wall -Wextra -Werror

NAME = push_swap

SRCS = create_node.c \
       stack_init.c \
       stack_utils.c \
       swap_operations.c \
       push_operations.c \
       rotate_operations.c \
       reverse_rotate_operations.c \
       simple_sort.c \
       free_operations.c \
       error_operations.c \
       init_config.c \
       count_op.c \
       execute_sort.c \
       bench_utils.c \
       bench_print.c \
       ft_strcmp.c \
       ft_split.c \
       parsing.c \
       parsing_utils.c \
       index_utils.c \
       medium_sort.c \
       complex_sort.c \
       push_swap.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
