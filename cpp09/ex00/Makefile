CC=g++
CPPFLAGS=-g -Wall -Werror -Wextra -std=c++98
NAME=btc
SRC=BitcoinExchange.cpp \
	Database.cpp \
	main.cpp
OBJ=$(SRC:.cpp=.o)

$(NAME): $(OBJ)
	$(CC) $(CPPFLAGS) $(OBJ) -o $(NAME)


all: $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re