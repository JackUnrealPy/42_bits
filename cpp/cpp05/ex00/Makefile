
C++ = c++
C++_FLAGS = -Wall -Wextra -Werror -pedantic -std=c++98
SRCFILES = 	main.cpp Bureaucrat.cpp
INCLUDES = Bureaucrat.hpp
OBJFILES = $(patsubst %.cpp, %.o,  $(SRCFILES))
DEPS := $(patsubst %.cpp,%.d,$(SRCFILES))

NAME = Bureaucrat

all: $(NAME)

$(NAME):$(OBJFILES)
	$(C++) $(C++_FLAGS) $^ -o $@
	
-include $(DEPS)

%.o: %.cpp
	$(C++) $(C++_FLAGS) -MMD -MP -c $< -o $@

clean:
	rm -f $(OBJFILES) $(DEPS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
