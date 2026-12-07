
NAME        = push_swap
BONUS_NAME  = checker

CC          = cc
CFLAGS      = -Wall -Wextra -Werror

PRINTF_DIR  = ./ft_printf
PRINTF      = $(PRINTF_DIR)/libftprintf.a

# Shared sources
COMMON_SRC  = ./parsing.c \
              ./ft_substr.c \
              ./ft_split.c \
              ./utils.c \
			  ./is_sorted.c \
              ./free_stack.c \
              ./ft_strcmp.c \
              ./handle_stack.c \
			  is_duplicated.c\

# Mandatory sources
SRC         = $(COMMON_SRC) \
              ./push_swap.c \
              ./disorder.c \
              ./algo_router.c \
              ./args_checker.c \
              ./radix_sort.c \
              ./chunk_base_sort.c \
              ./selection_sort.c \
              ./benchmark.c \
              ./ft_strlcat.c \
              ./ft_strcpy.c \
			  ./push_operations.c \
			  ./rotation_operations.c \
			  ./rrotate_operations.c \
			  swap_operations.c\

# Bonus sources
BONUS_SRC   = $(COMMON_SRC) \
              ./push_operations_bonus.c \
              ./rotation_operations_bonus.c \
			  ./swap_operations_bonus.c \
              ./rrotate_operations_bonus.c \
              ./checker_bonus.c \
              ./get_next_operator_bonus.c \
              ./get_next_line.c \
              ./get_next_line_utils.c

OBJ         = $(SRC:.c=.o)
BONUS_OBJ   = $(BONUS_SRC:.c=.o)

all: $(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

$(NAME): $(OBJ) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJ) $(PRINTF) -o $(NAME)

bonus: $(BONUS_NAME)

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

.PHONY: all bonus clean fclean re
