CXX=c++
CXXFLAGS=-g -Wall -Werror -Wextra -std=c++98
NAME=RPN
SRC=main.cpp \
	RPN.cpp
OBJ=$(SRC:.cpp=.o)

$(NAME): $(OBJ) RPN.hpp
	$(CXX) $(CXXFLAGS) $(OBJ) -o $(NAME)

all: $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re