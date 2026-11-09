##
## EPITECH PROJECT, 2026
## SettingUp
## File description:
## Makefile
##

NAME = setting_up

SRC = main.c \
	stock_tab.c \
	set_map.c \
	create_map.c \
	resolve_map.c \
	basic_function.c

OBJ = $(SRC:.c=.o)

CFLAGS = -Wall -Wextra

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
