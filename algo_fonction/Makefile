# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/29 01:06:27 by vignesmatth       #+#    #+#              #
#    Updated: 2026/01/27 15:13:13 by mvignes          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS		= file_init.c\
			file_utils.c\
			file_index.c\
			file_chunk.c\


NAME   		= algo_fonction.a
INCLUDES	= -I. -I.. -I../libft
CC          = gcc
CFLAGS      = -Wall -Wextra -Werror -g #-fsanitize=address,leak,undefined

MAKEFLAGS	+= --no-print-directory

RM			= rm -f
OBJS	  	= $(SRCS:.c=.o)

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