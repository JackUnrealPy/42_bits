
C++ = c++
C++_FLAGS = -Wall -Wextra -Werror -pedantic -std=c++98 -g
SRCFILES = 	src/main.cpp src/Serializer.cpp

OBJFILES = $(patsubst src/%.cpp, obj/%.o, $(SRCFILES))
DEPS := $(patsubst src/%.cpp, obj/%.d, $(SRCFILES))
NAME = serializer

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

.PHONY: all clean fclean re
