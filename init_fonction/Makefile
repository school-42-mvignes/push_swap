# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/26 16:10:23 by vignesmatth       #+#    #+#              #
#    Updated: 2026/01/28 12:42:34 by mvignes          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS= file_check_error.c\
	  file_fonction_pile.c\
	  file_parsing_utils.c\
	  file_main.c\

NAME   		= push_s.a
INCLUDES	= -I. -I.. -I../libft
CC          = gcc
CFLAGS      = -Wall -Wextra -Werror -g #-fsanitize=address,leak,undefined

MAKEFLAGS	+= --no-print-directory

RM			= rm -f
OBJS	 	= $(SRCS:.c=.o)

%.o: %.c ../push_swap.h
	@$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJS) ../push_swap.h
	@ar rcs $(NAME) $(OBJS)

clean:
	@$(RM) $(OBJS)

fclean: clean
	@$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus