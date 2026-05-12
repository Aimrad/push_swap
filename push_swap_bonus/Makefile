NAME = checker
CC = gcc
INCLUDE = ../include	
ARCHIVE = ../pushswap
CFLAGS = -Wall -Wextra -Werror -I
SRC = checker.c get_next_line.c get_next_line_utils.c
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ) $(ARCHIVE)
	$(CC) $^ -o $(NAME)

$(ARCHIVE) :
	cd ../ && make

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDE) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
