NAME = push_swap
BONUS_NAME = checker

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
		./selection_sort.c\
		./benchmark.c\
		./ft_strlcat.c\
		./handle_stack.c\
		./ft_strcpy.c\

BONUS_SRC =	./checker_bonus.c\
			./checker_parsing_bonus.c\
			./free_stack_bonus.c\
			./ft_split_bonus.c\
			./handle_stack_bonus.c\
			./push_operations_bonus.c\
			./rotation_operations_bonus.c\
			./rrotate_operations_bonus.c\
			./swap_operations_bonus.c\
			./utils_bonus.c\
			./ft_substr_bonus.c\
			./args_checker_bonus.c\
			./disorder_bonus.c\
			./get_next_op_utils_bonus.c\
			./get_next_op_bonus.c\
			./ft_strncmp_bonus.c\


BONUS_OBJ = $(BONUS_SRC:.c=.o)

OBJ = $(SRC:.c=.o)

PRINTF_DIR = ./ft_printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

all: $(NAME) $(BONUS_NAME)

bonus : $(BONUS_NAME)

mandatory : $(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

$(NAME): $(OBJ) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJ)  $(PRINTF) -o $(NAME)

$(BONUS_NAME): $(BONUS_OBJ) $(PRINTF)
	$(CC) $(CFLAGS) $(BONUS_OBJ) $(PRINTF) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(BONUS_OBJ)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
