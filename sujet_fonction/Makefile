# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/01 06:59:54 by mvignes           #+#    #+#              #
#    Updated: 2026/01/27 15:13:42 by mvignes          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS= file_swap.c\
	  file_push.c\
	  file_rotate.c\
	  file_rreverse.c\

NAME   	= fonction_sujet.a
INCLUDES= -I. -I.. -I../libft
CC          = gcc
CFLAGS      = -Wall -Wextra -Werror -g #-fsanitize=address,leak,undefined

MAKEFLAGS	+= --no-print-directory

RM			= rm -f
OBJS	  	= $(SRCS:.c=.o)

%.o: %.c ../push_swap.h
	@$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJS) 
	@ar rcs $(NAME) $(OBJS)

clean:
	@$(RM) $(OBJS)

fclean: clean
	@$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus