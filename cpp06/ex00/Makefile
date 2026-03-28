CXX=c++
CPPFLAGS=-g -Wall -Werror -Wextra -std=c++98 
NAME=convert
SRC=main.cpp \
    ScalarConverter.cpp
HEADERS=ScalarConverter.hpp
OBJ=$(SRC:.cpp=.o)

$(NAME): $(OBJ) $(HEADERS)
	$(CXX) $(CPPFLAGS) $(OBJ) -o $(NAME)

all: $(NAME)

clean:
	rm -rf $(OBJ)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re
