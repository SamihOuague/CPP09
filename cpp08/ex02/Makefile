CXX=c++
CXXFLAGS=-g -Wall -Werror -Wextra -std=c++98 
NAME=mutant
SRC=main.cpp
HEADERS=MutantStack.hpp \
		MutantStack.tpp
OBJ=$(SRC:.cpp=.o)

$(NAME): $(OBJ) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

all: $(NAME)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
