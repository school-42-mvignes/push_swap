# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/26 16:21:52 by vignesmatth       #+#    #+#              #
#    Updated: 2025/12/27 13:42:18 by vignesmatth      ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME        = push_swap
INC			= push_swap.h
CC          = gcc
CFLAGS      = -Wall -Wextra -Werror -g
INCLUDES    = -Ipush_s -Ilibft -Ifonction_sujet

LIBFT_DIR   = libft
LIBFT       = $(LIBFT_DIR)/libft.a

FONCT_DIR   = fonction_sujet
FONCT_LIB   = $(FONCT_DIR)/fonction_sujet.a

PUSH_S_DIR  = file_fonction
PUSH_S_LIB  = $(PUSH_S_DIR)/push_s.a

all: $(LIBFT) $(FONCT_LIB) $(PUSH_S_LIB) $(NAME)

$(NAME): $(LIBFT) $(FONCT_LIB) $(PUSH_S_LIB)
	$(CC) $(CFLAGS) $(LIBFT) $(FONCT_LIB) $(PUSH_S_LIB) -o $(NAME)
	@printf "\e[1;32m\n"
	@printf "   ___           _       __                      \n"
	@printf "  / _ \_   _ ___| |__   / _\_       ____ _ _ __   \n"
	@printf " / /_)/ | | / __| '_ \  \ \ \ \ /\ / / _  |  _ \  \n"
	@printf "/ ___/| |_| \__ \ | | | _\ \ \ V  V / (_| | |_) ) \n"
	@printf "\/     \__,_|___/_| |_| \__/  \_/\_/ \__,_| .__/  \n"
	@printf "                                          |_|     \n"
	@printf " \n"
	@printf " _ __ _____   _(_) __ _ _ __   ___  ___  \n"
	@printf "| '_ ' _ \ \ / / |/ _  |  _ \ / _ \/ __| \n"
	@printf "| | | | | \ V /| | (_| | | | |  __/\__ \ \n"
	@printf "|_| |_| |_|\_/ |_|\__, |_| |_|\___||___/ \n"
	@printf "                  |___/                  \n"
	@printf "\e[0m\n"
	@echo "Compilation terminée !"

$(LIBFT):
	@make -C $(LIBFT_DIR)

$(FONCT_LIB):
	@make -C $(FONCT_DIR)

$(PUSH_S_LIB):
	@make -C $(PUSH_S_DIR)

clean:
	@make clean -C $(LIBFT_DIR)
	@make clean -C $(FONCT_DIR)
	@make clean -C $(PUSH_S_DIR)

fclean: clean
	rm -f $(NAME)
	@make fclean -C $(LIBFT_DIR)
	@make fclean -C $(FONCT_DIR)
	@make fclean -C $(PUSH_S_DIR)

re: fclean all

.PHONY: all clean fclean re test valgrind
