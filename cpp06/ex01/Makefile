CXX=c++
CPPFLAGS=-g -Wall -Werror -Wextra -std=c++98 
NAME=serialize
SRC=main.cpp \
	Serializer.cpp
HEADERS=Serializer.hpp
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
