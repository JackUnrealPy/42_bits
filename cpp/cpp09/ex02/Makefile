
C++ = c++
C++_FLAGS = -Wall -Wextra -Werror -pedantic -std=c++98 -g
SRCFILES = 	src/main.cpp src/PmergeMe.cpp

OBJFILES = $(patsubst src/%.cpp, obj/%.o, $(SRCFILES))
DEPS := $(patsubst src/%.cpp, obj/%.d, $(SRCFILES))



NAME = PmergeMe

all: $(NAME)

$(NAME):$(OBJFILES)
	$(C++) $(C++_FLAGS) $^ -o $@
	
-include $(DEPS)

obj/%.o: src/%.cpp
	mkdir -p obj
	$(C++) $(C++_FLAGS) -MMD -MP -c $< -o $@

clean:
	rm -rf obj

fclean: clean
	rm -f $(NAME)

re: fclean all

log: C++_FLAGS += -DLOG=$(LOG)
log: clean $(NAME)

TEST = 10
test: $(NAME)
	./PmergeMe $(shell shuf -i 0-$(TEST) | tr '\n' ' ')

.PHONY: all clean fclean re log test
