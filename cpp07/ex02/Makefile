CXX=c++
CXXFLAGS=-Wall -Werror -Wextra -std=c++98 
NAME=array
HEADERS=Array.hpp \
		Array.tpp
SRC=main.cpp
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
