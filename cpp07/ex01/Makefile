CXX=c++
CXXFLAGS=-Wall -Werror -Wextra -std=c++98 
NAME=iter
SRC=main.cpp
HEADERS=iter.hpp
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
