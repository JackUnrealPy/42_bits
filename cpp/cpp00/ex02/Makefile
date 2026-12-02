NAME = accounts

FLAGS = -Wall -Werror -Wextra -std=c++98  -pedantic -g3 -MD -MP

SRC = Account.cpp tests.cpp

OBJECTS = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	@c++ $(FLAGS) $^ -o $@
	@echo Make: $(NAME) created.

%.o: %.cpp
	@c++ $(FLAGS) -c $< -o $@

clean:
	@rm -f $(OBJECTS)
	@rm -f $(OBJECTS:.o=.d)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

-include $(OBJECTS:.o=.d)