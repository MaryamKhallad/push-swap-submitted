NAME = push_swap

CC = cc
CFLAGS = -Wall -Werror -Wextra

SRC = src/main.c src/sort.c src/move.c src/utils.c
OBJ = $(SRC:.c=.o)

LIBFT_PATH = ./src/libft
LIBFT_LIB = $(LIBFT_PATH)/libft.a

all: $(NAME)

$(NAME): $(OBJ) $(LIBFT_LIB)
		$(CC) $(CFLAGS) $(OBJ) $(LIBFT_LIB) -o $(NAME)

$(LIBFT_LIB):
	make -C $(LIBFT_PATH)

clean:
	make clean -C $(LIBFT_PATH)
	rm -f $(OBJ)

fclean: clean
		make fclean -C $(LIBFT_PATH)
		rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re