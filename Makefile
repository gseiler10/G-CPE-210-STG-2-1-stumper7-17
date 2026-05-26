##
## EPITECH PROJECT, 2025
## mylib
## File description:
## Makefile
##

CC = epiclang

SRC	=	src/main.c

OBJ	=	$(SRC:.c=.o)

NAME	=	lingo

CCDIR = -I./include -L./lib
CCFLAGS = -lmy -g3

all:	$(NAME)

$(NAME):	$(OBJ)
	make -C lib/libc
	$(CC) $(OBJ) -o $(NAME) $(CCDIR) $(CCFLAGS) -g

clean:
	make -C lib/libc clean
	rm -rf $(OBJ)

fclean:
	make -C lib/libc fclean
	rm -rf $(NAME)
	rm -rf $(OBJ)

re:	fclean all

.PHONY: all clean fclean re
