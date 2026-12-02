
C++ = c++
C++_FLAGS = -Wall -Wextra -Werror -pedantic -std=c++98 
INFILES = 	main.cpp Weapon.cpp HumanA.cpp HumanB.cpp
OBJFILES = $(INFILES:.cpp=.o)

NAME = Violence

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
