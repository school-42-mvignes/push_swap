# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/29 01:06:27 by vignesmatth       #+#    #+#              #
#    Updated: 2025/12/31 16:42:26 by vignesmatth      ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS		= file_init.c\
			file_utils.c\
			file_algo_chunk.c\
			file_index.c\
			file_chunk.c\


NAME   		= algo_fonction.a
INCLUDES	= -I. -I.. -I../libft
CC          = gcc
CFLAGS      = -Wall -Wextra -Werror

RM			= rm -f
OBJS	  	= $(SRCS:.c=.o)

%.o: %.c ../push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

all: $(NAME)

$(NAME): $(OBJS) ../push_swap.h
	ar rcs $(NAME) $(OBJS)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus