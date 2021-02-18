##
## EPITECH PROJECT, 2020
## makefile
## File description:
## my_screensaver
##

SRC	=	screen_saver_old.c	\
		src/my_putstr.c	\
		src/info.c

OBJ	=	$(SRC)

NAME =	my_screensaver

$(NAME):
		gcc -o $(NAME) $(SRC) -I include/ -lcsfml-graphics -l csfml-system -l csfml-window -g

all: $(NAME)

clean:
	rm $(NAME)
	rm -f *.o
	rm -f *.c~
	rm -f *.~
	rm -f *.h~
	rm -f *.gcno
	rm -f *.gcda

fclean: clean

re: fclean $(NAME)