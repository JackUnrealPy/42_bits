
C++ = c++
C++_FLAGS = -Wall -Wextra -Werror -pedantic -std=c++98 -g
SRCFILES = 	main.cpp Bureaucrat.cpp AForm.cpp PresidentialPardonForm.cpp RobotomyRequestForm.cpp ShrubberyCreationForm.cpp Intern.cpp
INCLUDES = Bureaucrat.hpp AForm.hpp PresidentialPardonForm.hpp RobotomyRequestForm.hpp ShrubberyCreationForm.hpp Intern.hpp
OBJFILES = $(patsubst %.cpp, %.o,  $(SRCFILES))
DEPS := $(patsubst %.cpp,%.d,$(SRCFILES))

NAME = Intern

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
