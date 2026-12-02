# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: agara <agara@student.42vienna.com>         +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/09/26 18:09:44 by agara             #+#    #+#              #
#    Updated: 2024/09/26 18:17:05 by agara            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

HEADERS = ft_printf.h

BASESRC = ft_printf.c utils/ft_printhex.c utils/ft_printptr.c utils/ft_putchar_fd.c utils/ft_putstr_fd.c \
			utils/ft_putnbr_fd.c utils/ft_putunsigned.c

BASEOBJ = $(patsubst %.c, %.o, $(BASESRC))

CFLAGS = -Wall -Wextra -Werror

RM = rm -f

all: $(NAME)

clean:
	rm -f $(BASEOBJ)

fclean:	clean
		rm -f $(NAME)

re:	fclean all


$(NAME): $(BASEOBJ)
	ar rcs $(NAME) $(BASEOBJ)

%.o: %.c cc $(HEADERS) $(CFLAGS)