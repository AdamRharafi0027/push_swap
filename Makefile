NAME = push_swap.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC =	./swap_operations.c\
		./push_operations.c\
		./rotation_operations.c\
		./rrotate_operations.c\
		./parsing.c\
		./ft_substr.c\
		./ft_split.c\
		./push_swap.c\
		./utils.c\

OBJ = $(SRC:.c=.o)

PRINTF_DIR = ./ft_printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

all : $(NAME)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

$(NAME): $(OBJS) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF) -o $(NAME)

%.o : %.c push_swap.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONEY: all clean fclean re
