C++ = c++
C++_FLAGS = -Wall -Wextra -Werror -pedantic -std=c++98 -Wshadow
INFILES = main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp DiamondTrap.cpp
INCLUDES = ClapTrap.hpp FragTrap.hpp DiamondTrap.hpp


OBJFILES = $(INFILES:.cpp=.o) 

NAME = DiamondTrap

all: $(NAME)

$(NAME):$(OBJFILES)
	$(C++) $(C++_FLAGS) $(OBJFILES) -o  $(NAME) 

%.o: %.cpp $(INCLUDES)
	$(C++) $(C++_FLAGS) -c $< -o $@

clean:
	rm -f $(OBJFILES)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
