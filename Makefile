# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/26 16:21:52 by vignesmatth       #+#    #+#              #
#    Updated: 2026/01/02 16:32:49 by vignesmatth      ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME        = push_swap
INC			= push_swap.h
CC          = gcc
CFLAGS      = -Wall -Wextra -Werror -g
INCLUDES    = -Ipush_s -Ilibft -Ifonction_sujet

#=====Libft avec atoi modifier=====#
LIBFT_DIR   = libft
LIBFT_LIB   = $(LIBFT_DIR)/libft.a

#=====Fonction demandé dans le sujet=====#
FONCT_DIR   = sujet_fonction
FONCT_LIB   = $(FONCT_DIR)/fonction_sujet.a

#=====Fonction pour initialisé le programme=====#
PUSH_S_DIR  = init_fonction
PUSH_S_LIB  = $(PUSH_S_DIR)/push_s.a

#=====Fonction algorithme=====# pas encore codé, faut encore faire les fonctions et le makefile
ALGO_DIR	= algo_fonction
ALGO_LIB	=$(ALGO_DIR)/algo_fonction.a

all: $(LIBFT_LIB) $(FONCT_LIB) $(PUSH_S_LIB) $(ALGO_LIB) $(NAME)

$(NAME): $(LIBFT_LIB) $(FONCT_LIB) $(PUSH_S_LIB) $(ALGO_LIB)
	$(CC) $(CFLAGS) $(ALGO_LIB) $(PUSH_S_LIB) $(FONCT_LIB) $(LIBFT_LIB) -o $(NAME)
	@printf "\e[1;32m\n"
	@printf "   ___           _       __                      \n"
	@printf "  / _ \_   _ ___| |__   / _\_       ____ _ _ __   \n"
	@printf " / /_)/ | | / __| '_ \  \ \ \ \ /\ / / _  |  _ \  \n"
	@printf "/ ___/| |_| \__ \ | | | _\ \ \ V  V / (_| | |_) ) \n"
	@printf "\/     \__,_|___/_| |_| \__/  \_/\_/ \__,_| .__/  \n"
	@printf "                                          |_|     \n"
	@printf " \n"
	@printf " _ __ _____   _(_) __ _ _ ___  ___  ___  \n"
	@printf "| '_ ' _ \ \ / / |/ _  |  _  \/ _ \/ __| \n"
	@printf "| | | | | \ V /| | (_| | | | |  __/\__ \ \n"
	@printf "|_| |_| |_|\_/ |_|\__, |_| |_|\___||___/ \n"
	@printf "                  |___/                  \n"
	@printf "\e[0m\n"
	@echo "Compilation terminée !"

$(LIBFT_LIB):
	@make -C $(LIBFT_DIR)
	@make bonus -C $(LIBFT_DIR)

$(FONCT_LIB):
	@make -C $(FONCT_DIR)

$(PUSH_S_LIB):
	@make -C $(PUSH_S_DIR)

$(ALGO_LIB):
	@make -C $(ALGO_DIR)

clean:
	@make clean -C $(LIBFT_DIR)
	@make clean -C $(FONCT_DIR)
	@make clean -C $(PUSH_S_DIR)
	@make clean -C $(ALGO_DIR)

fclean: clean
	rm -f $(NAME)
	@make fclean -C $(LIBFT_DIR)
	@make fclean -C $(FONCT_DIR)
	@make fclean -C $(PUSH_S_DIR)
	@make fclean -C $(ALGO_DIR)

re: fclean all

.PHONY: all clean fclean re test valgrind
