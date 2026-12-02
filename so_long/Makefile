NAME = so_long

all: $(NAME)

CC = cc -Wall -Wextra -Werror 

SRC = src/main.c \
src/init.c src/hooks.c src/render.c src/close.c src/map_check.c \
src/utils.c src/flood.c src/parse.c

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
	$(CC) $(OBJ) -lmlx -L/usr/lib -lXext -lX11 -lm -lz -o $(NAME) includes/libft.a

obj/%.o: src/%.c
	@mkdir -p obj
	$(CC) -I/usr/include -O3 -c $< -o $@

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

VALID = res/maps/maps_valid

testvalid: $(VALID)/*
		for file in $^ ; do \
				valgrind ./so_long $${file} ; \
		done

INVALID = res/maps/maps_err


testinvalid: $(INVALID)/*
		for file in $^ ; do \
				funcheck -a ./so_long $${file} ; \
		done

debug:
	make -C includes
	$(CC) $(SRC) includes/libft.a -g -lmlx -L/usr/lib -lXext -lX11 -lm -lz 

.PHONY: clean fclean re all debug