
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC =	./swap_operations.c \
		./push_operations.c \
		./rotation_operations.c \
		./rrotate_operations.c \
		./parsing.c \
		./ft_substr.c \
		./ft_split.c \
		./push_swap.c \
		./utils.c\
		./free_stack.c\
		./disorder.c\
		./algo_router.c\
		./args_checker.c\
		./ft_strcmp.c\
		./radix_sort.c\
		./chunk_base_sort.c\
		./ft_sqrt.c\
		./selection_sort.c\
		./benchmark.c\
		./ft_strlcat.c\
		./handle_stack.c\
		./ft_strcpy.c\

OBJ = $(SRC:.c=.o)

PRINTF_DIR = ./ft_printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

all: $(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

$(NAME): $(OBJ) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJ) $(PRINTF) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
