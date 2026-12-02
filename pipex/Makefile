NAME = pipex

all: $(NAME)

CC = cc -Wall -Wextra -Werror

SRC = src/main.c src/exec.c src/utils.c

OBJ = $(patsubst src/%.c, src/%.o,$(SRC))
RM = rm -rf

#Colors
GREEN = \033[0;32m
YELLOW = \033[0;33m
BLUE = \033[0;34m
RED = \033[0;31m
RESET = \033[0m


$(NAME): $(OBJ)
	make -C includes
	$(CC) $(OBJ) -o $(NAME) includes/libft.a

obj/%.o: src/%.c
	@mkdir -p obj
	$(CC)  $< -o $@

# Clean up object files 
clean:
	@echo "$(BLUE)Cleaning up...$(RESET)"
	$(RM) $(OBJ)
	$(RM) ./obj
	$(RM) make clean includes/*.o
	@echo "$(RED) Object files cleaned.$(NO_COLOR)"

# Clean up everything
fclean: clean
	@echo "$(BLUE) Removing executable...$(RESET)"
	$(RM) $(NAME)
	$(RM) includes/libft.a
	@echo "$(RED) PROJECT cleaned.$(NO_COLOR)"

# Rebuild 
re: fclean all
	@echo "$(BLUE) Rebuilding Project...$(RESET)"

debug:
	make -C includes
	$(CC) $(SRC) includes/libft.a -g

.PHONY: clean fclean re all debug