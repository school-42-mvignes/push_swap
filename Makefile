# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/01 06:59:54 by mvignes           #+#    #+#              #
#    Updated: 2025/12/19 15:12:33 by mvignes          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS= file_swap.c\
	  file_push.c\
	  file_rotate.c\
	  file_rreverse.c\
	  file_check_error.c\
	  file_fonction_pile.c\


NAME   	= push_swap.a
INC		= push_swap.h
CC     	= cc -Wall -Wextra -Werror

RM		= rm -f
OBJS	  = $(SRCS:.c=.o)

%.o: %.c $(INC)
	$(CC) -I $(INC) -c $< -o $@ 

all: $(NAME)

$(NAME): $(OBJS) $(INC)
	ar rcs $(NAME) $(OBJS)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus