
C++ = c++
C++_FLAGS = -Wall -Wextra -Werror -pedantic -std=c++98 
INFILES = 	main.cpp Animal.cpp Cat.cpp Dog.cpp Brain.cpp

OBJFILES = $(INFILES:.cpp=.o)

NAME = Abstract

all: $(NAME)

$(NAME):$(OBJFILES)
	$(C++) $(C++_FLAGS) $(OBJFILES) -o $(NAME) 

%.o: %.cpp
	$(C++) $(C++_FLAGS) -c $< -o $@

clean:
	rm -f $(OBJFILES)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
