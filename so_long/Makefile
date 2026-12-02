NAME = so_long

all: $(NAME)

CC = cc  

SRC = src/main.c \
src/init.c src/hooks.c src/render.c src/close.c src/map_check.c \
src/utils.c src/flood.c src/parse.c

OBJ = $(patsubst src/%.c, obj/%.o,$(SRC))
RM = rm -rf

MLX_DIR = minilibx-linux

#Colors
GREEN = \033[0;32m
YELLOW = \033[0;33m
BLUE = \033[0;34m
RED = \033[0;31m
RESET = \033[0m


$(NAME): $(OBJ)
	make -C includes
	$(CC) $(OBJ) includes/libft.a  -L$(MLX_DIR) -lmlx -lXext -lX11 -lm -lz -lbsd -o $(NAME) 

obj/%.o: src/%.c
	@mkdir -p obj
	$(CC) -I$(MLX_DIR) -Iincludes -O3 -c $< -o $@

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

.PHONY: clean fclean re all
