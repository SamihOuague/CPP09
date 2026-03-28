CXX=c++
CPPFLAGS=-g -Wall -Werror -Wextra -std=c++98 
NAME=identify
SRC=main.cpp \
	Base.cpp
HEADERS=Base.hpp \
		A.hpp \
		B.hpp \
		C.hpp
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
