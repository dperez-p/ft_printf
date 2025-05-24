# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/20 16:23:46 by dperez-p          #+#    #+#              #
#    Updated: 2025/05/21 17:44:00 by dperez-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME= libftprintf.a
CC= cc
CFLAGS= -Wall -Wextra -Werror
RM= rm -f

SRCS =	ft_printf.c ft_putchar.c ft_putstr.c ft_putnbr.c \
		ft_print_unsigned.c ft_print_hex.c ft_print_ptr.c \

OBJS = $(SRCS:.c=.o) 

$(NAME) : $(OBJS)
	@ar crs $(NAME) $(OBJS) 

all: $(NAME)

clean:
	@$(RM) $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all
.PHONY: all re clean fclean
