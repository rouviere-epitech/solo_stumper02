#
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Create a makefile
##

NAME = hidenp

SRC 	= 	src/hidenp.c \
		src/check_strings.c \
		lib/my_strlen.c

OBJ = 	$(SRC:.c=.o)

CFLAGS = -Wall -Wextra -I./include

CC	=	epiclang

all:	$(NAME)

$(NAME): $(OBJ)
		$(CC) -o $(NAME) $(OBJ)

clean:
		rm -f $(OBJ)

fclean:		clean
		rm -f $(NAME)

re:		fclean all

.PHONY: all clean fclean re
