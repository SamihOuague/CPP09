CXX=c++
CXXFLAGS=-g -Wall -Werror -Wextra -std=c++98
NAME=PmergeMe
SRC=main.cpp \
	PmergeMe.cpp
OBJ=$(SRC:.cpp=.o)

$(NAME): $(OBJ) PmergeMe.hpp
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

all: $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re