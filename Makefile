SRC = *.c
NAME = bsq
FLAGS = -Wall -Wextra -Werror
VALGRIND = valgrind --leak-check=full 

all: $(NAME)

$(NAME): $(SRC)
	cc $(SRC) $(FLAGS) -o $(NAME)
valgrind: $(NAME)
	$(VALGRIND) ./$(NAME)
fclean:
	rm $(NAME)