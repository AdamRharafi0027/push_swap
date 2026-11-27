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

all : $(NAME)

$(NAME) : $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o : %.c push_swap.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONEY: all clean fclean re
