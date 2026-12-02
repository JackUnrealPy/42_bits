
C++ = c++
C++_FLAGS = -Wall -Wextra -Werror -pedantic -std=c++98 -g
SRCFILES = 	main.cpp Bureaucrat.cpp Form.cpp
INCLUDES = Bureaucrat.hpp Form.hpp
OBJFILES = $(patsubst %.cpp, %.o,  $(SRCFILES))
DEPS := $(patsubst %.cpp,%.d,$(SRCFILES))

NAME = Form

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
