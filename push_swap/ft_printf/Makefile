# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/06/29 13:19:36 by gicinzio          #+#    #+#              #
#    Updated: 2026/06/29 13:31:11 by gicinzio         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

IDR = ft_printf.c ft_printf_utils.c 

OBJS = $(IDR:.c=.o)
NAME = libftprintf.a
CC = cc
RM = rm -f
CFLAGS = -W -W -W

all:	$(NAME)

$(NAME):	$(OBJS)
	ar rcs $(NAME) $(OBJS)

clean:
	$(RM) $(OBJS)

fclean:		clean
	$(RM) $(NAME)

re:	fclean $(NAME)

.PHONY: all clean fclean re
