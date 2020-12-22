##
## EPITECH PROJECT, 2020
## makefile
## File description:
## my_screensaver
##

SRC	=	src/step1.c

OBJ	=	$(SRC)

NAME =	my_screensaver

all:
	gcc -o $(NAME) $(SRC) -lcsfml-graphics -g

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean
