NAME = push_swap

CC = cc

CFLAGS = -Wall -Wextra -Werror

# DEBUG_FLAGS = -g -fsanitize=address -DDEBUG
DEBUG_FLAGS = -g

VALGRIND_FLAGS = --leak-check=full --show-leak-kinds=all --track-origins=yes

HEADERS = headers/push_swap.h

SRC = src/main.c \
src/actions/rotate.c src/actions/rr.c src/actions/swap.c src/actions/push.c \
src/parse/check.c src/parse/parseargs.c \
src/sort/sort.c src/sort/sort_to_5.c src/sort/longest_subseq.c \
src/utils/list_utils.c src/utils/presort.c src/utils/utils.c src/utils/sort_utils.c src/utils/sort_utils_b.c\
src/libft/ft_atoi.c src/libft/ft_itoa.c src/libft/ft_strlen.c src/libft/ft_putstr_fd.c src/libft/ft_split.c \
src/libft/ft_strdup.c

OBJ = $(patsubst src/%.c,obj/%.o,$(SRC))
RM = rm -rf

#Colors
GREEN = \033[0;32m
YELLOW = \033[0;33m
BLUE = \033[0;34m
RED = \033[0;31m
RESET = \033[0m

#Compile and create the executable with debugging information
all: $(NAME)

# Rule to build the executable
$(NAME): $(OBJ)
	@echo "$(GREEN)Linking...$(RESET)"
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)
	@echo "$(GREEN) PUSH_SWAP compiled.$(NO_COLOR)"

# Rule to build object files
obj/%.o: src/%.c  $(HEADERS)
	@mkdir -p obj
	@echo "$(YELLOW)Compiling $<...$(RESET)"
	$(CC) $(CFLAGS) -c $< -o $@
obj/actions/%.o: src/actions/%.c  $(HEADERS)
	@mkdir -p obj/actions
	$(CC) $(CFLAGS) -c $< -o $@
obj/utils/%.o: src/utils/%.c  $(HEADERS)
	@mkdir -p obj/utils
	$(CC) $(CFLAGS) -c $< -o $@
obj/parse/%.o: src/parse/%.c  $(HEADERS)
	@mkdir -p obj/parse/
	$(CC) $(CFLAGS) -c $< -o $@
obj/sort/%.o: src/sort/%.c  $(HEADERS)
	@mkdir -p obj/sort
	$(CC) $(CFLAGS) -c $< -o $@
obj/libft/%.o: src/libft/%.c  $(HEADERS)
	@mkdir -p obj/libft
	$(CC) $(CFLAGS) -c $< -o $@
obj/presort/%.o: src/presort/%.c  $(HEADERS)
	@mkdir -p obj/presort
	$(CC) $(CFLAGS) -c $< -o $@
# Clean up object files 
clean:
	@echo "$(BLUE)Cleaning up...$(RESET)"
	$(RM) $(OBJ)
	$(RM) ./obj
	@echo "$(RED) Object files cleaned.$(NO_COLOR)"

# Clean up everything
fclean: clean
	@echo "$(BLUE) Removing executable...$(RESET)"
	$(RM) $(NAME)
	@echo "$(RED) PROJECT cleaned.$(NO_COLOR)"

# Rebuild 
re: fclean all
	@echo "$(BLUE) Rebuilding Project...$(RESET)"

#####################################################
#					DEBUGGING						#
#####################################################

debug: CFLAGS += $(DEBUG_FLAGS)
debug: re
	@echo "$(YELLOW)Debug build ready.$(NO_COLOR)"

valgrind: $(NAME)
	valgrind $(VALGRIND_FLAGS) ./$(NAME)
	@echo "$(GREEN)Valgrind check complete.$(NO_COLOR)"

ARGS:= $(shell seq 1 100 | shuf)

test: $(NAME)
	@echo "$(GREEN)Running tests...$(NO_COLOR)"
	./push_swap $(ARGS) | wc -l
	./push_swap $(ARGS) | ./checker $(ARGS)
	@echo "$(GREEN)Testing complete.$(NO_COLOR)"

funtest:
	funcheck -a ./push_swap $(ARGS)

norm:
	norminette

.PHONY: all clean fclean re debug valgrind test