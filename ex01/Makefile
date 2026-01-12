NAME	= PhoneBook

CC		= c++

FLAGS	= -Wall -Wextra -Werror -std=c++98

RM		= rm -rf

SRC		= Contact.cpp PhoneBook.cpp main.cpp

OBJ		= $(SRC:.cpp=.o)

all 	: $(NAME)

clean	:
		$(RM) $(OBJ)

fclean	: clean
		$(RM) $(NAME)

re		: fclean all

$(NAME) :
	$(CC) $(FLAGS) -c $(SRC)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

.PHONY: all clean fclean re