
NAME        = push_swap
BONUS_NAME  = checker

CC          = cc
CFLAGS      = -Wall -Wextra -Werror

PRINTF_DIR  = ./ft_printf
PRINTF      = $(PRINTF_DIR)/libftprintf.a

SRC         = ./parsing.c \
              ./ft_substr.c \
              ./ft_split.c \
              ./utils.c \
              ./free_stack.c \
              ./ft_strcmp.c \
              ./handle_stack.c \
              ./push_swap.c \
              ./disorder.c \
              ./algo_router.c \
              ./args_checker.c \
              ./radix_sort.c \
              ./chunk_based_sort.c \
              ./selection_sort.c \
              ./benchmark.c \
              ./ft_strlcat.c \
              ./ft_strcpy.c \
			  ./push_operations.c \
			  ./rotation_operations.c \
			  ./rrotate_operations.c \
			  ./hard_code_sort.c \
			  ./swap_operations.c \
			  ./is_duplicated.c

BONUS_SRC   =./parsing_bonus.c \
              ./ft_substr_bonus.c \
              ./ft_split_bonus.c \
              ./utils_bonus.c \
			  ./is_sorted_bonus.c \
              ./free_stack_bonus.c \
              ./ft_strcmp_bonus.c \
              ./handle_stack_bonus.c \
              ./push_operations_bonus.c \
              ./rotation_operations_bonus.c \
			  ./swap_operations_bonus.c \
              ./rrotate_operations_bonus.c \
              ./checker_bonus.c \
              ./get_next_operator_bonus.c \
              ./get_next_line_bonus.c \
			  ./is_duplicated_bonus.c \
              ./get_next_line_utils_bonus.c

OBJ         = $(SRC:.c=.o)
BONUS_OBJ   = $(BONUS_SRC:.c=.o)

all: $(NAME) $(BONUS_NAME)

bonus : $(BONUS_NAME)

mandatory : $(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

$(NAME): $(OBJ) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJ)  $(PRINTF) -o $(NAME)

$(BONUS_NAME): $(BONUS_OBJ) $(PRINTF)
	$(CC) $(CFLAGS) $(BONUS_OBJ) $(PRINTF) -o $(BONUS_NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJ) $(PRINTF)
	$(CC) $(CFLAGS) $(BONUS_OBJ) $(PRINTF) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJ): push_swap.h utils.h

$(BONUS_OBJ): get_next_operator_bonus.h
clean:
	rm -f $(OBJ) $(BONUS_OBJ)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all bonus clean fclean re
