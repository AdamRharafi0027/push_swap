NAME = push_swap
BONUS_NAME = checker_bonus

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
			./free_stack_bonus.c\
			./get_next_operatore_bonus.c\
			./parsing_bonus.c\
			./handle_stack_bonus.c\
			./utils_bonus.c\
			./disorder_bonus.c\
			./get_next_operatore_bonus.c\
			./get_next_ope_utils_bonus.c\
			./swap_operations.c \
			./push_operations.c \
			./rotation_operations.c \
			./rrotate_operations.c \
			./ft_strcmp.c\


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
