# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/26 16:21:52 by vignesmatth       #+#    #+#              #
#    Updated: 2026/01/22 21:11:06 by mvignes          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

#                 _       _     _           	||
#                (_)     | |   | |          	||
#__   ____ _ _ __ _  __ _| |__ | | ___  ___ 	||
#\ \ / / _` | '__| |/ _` | '_ \| |/ _ \/ __|	||
# \ V / (_| | |  | | (_| | |_) | |  __/\__ \	||
#  \_/ \__,_|_|  |_|\__,_|_.__/|_|\___||___/	||
#================================================#

NAME		= push_swap
CC			= gcc
CFLAGS		= -Wall -Wextra -Werror -g
RM			= rm -f

MAKEFLAGS	+= --no-print-directory

RED			= \033[0;31m
GREEN		= \033[0;32m
YELLOW		= \033[0;33m
BLUE		= \033[0;34m
MAGENTA		= \033[0;35m
CYAN		= \033[0;36m
GRAS		= \033[1m
RESET		= \033[0m

SRCS_DIR	= srcs
LIB_DIR		= libft
OBJS_DIR	= .objects

SRCS	= srcs/libft/ft_isalpha.c\
		srcs/libft/ft_isdigit.c\
		srcs/libft/ft_isalnum.c\
		srcs/libft/ft_isascii.c\
		srcs/libft/ft_isprint.c\
		srcs/libft/ft_strlen.c\
		srcs/libft/ft_memset.c\
		srcs/libft/ft_bzero.c\
		srcs/libft/ft_memcpy.c\
		srcs/libft/ft_memmove.c\
		srcs/libft/ft_strlcpy.c\
		srcs/libft/ft_strlcat.c\
		srcs/libft/ft_toupper.c\
		srcs/libft/ft_tolower.c\
		srcs/libft/ft_strchr.c\
		srcs/libft/ft_strrchr.c\
		srcs/libft/ft_strncmp.c\
		srcs/libft/ft_memchr.c\
		srcs/libft/ft_memcmp.c\
		srcs/libft/ft_strnstr.c\
		srcs/libft/ft_atoi.c\
		srcs/libft/ft_atol.c\
		srcs/libft/ft_calloc.c\
		srcs/libft/ft_strdup.c\
		srcs/libft/ft_free_tab.c\
		srcs/libft/ft_substr.c\
		srcs/libft/ft_strjoin.c\
		srcs/libft/ft_strtrim.c\
		srcs/libft/ft_split.c\
		srcs/libft/ft_itoa.c\
		srcs/libft/ft_strmapi.c\
		srcs/libft/ft_striteri.c\
		srcs/libft/ft_putchar_fd.c\
		srcs/libft/ft_putstr_fd.c\
		srcs/libft/ft_putendl_fd.c\
		srcs/libft/ft_putnbr_fd.c\
		srcs/libft/ft_lstnew.c\
		srcs/libft/ft_lstadd_front.c\
		srcs/libft/ft_lstsize.c\
		srcs/libft/ft_lstlast.c\
		srcs/libft/ft_lstadd_back.c\
		srcs/libft/ft_lstdelone.c\
		srcs/libft/ft_lstclear.c\
		srcs/libft/ft_lstiter.c\
		srcs/libft/ft_lstmap.c\
		srcs/libft/ft_print_char.c\
		srcs/libft/ft_printf.c\
		srcs/libft/ft_print_int.c\
		srcs/libft/ft_size.c\
		srcs/libft/get_next_line.c\
		srcs/libft/get_next_line_utils.c\
		\
		srcs/algo/file_chunk.c\
		srcs/algo/file_index.c\
		srcs/algo/file_init.c\
		srcs/algo/file_utils.c\
		\
		srcs/init/file_check_error.c\
		srcs/init/file_fonction_pile.c\
		srcs/init/file_main.c\
		srcs/init/file_parsing_utile.c\
		\
		srcs/operation/file_push.c\
		srcs/operation/file_rotate.c\
		srcs/operation/file_rreverse.c\
		srcs/operation/file_swap.c\

SRCS_BONUS	= \

OBJS		= $(patsubst $(SRCS_DIR)/%.c, $(OBJS_DIR)/%.o, $(SRCS))
OBJS_BONUS	= $(patsubst $(SRCS_DIR)/%.c, $(OBJS_DIR)/%.o, $(SRCS_BONUS))


#================================#
#______           _           	||
#| ___ \         | |          	||
#| |_/ /___  __ _| | ___  ___ 	||
#|    // _ \/ _` | |/ _ \/ __|	||
#| |\ \  __/ (_| | |  __/\__ \	||
#\_| \_\___|\__, |_|\___||___/	||
#            __/ |            	||
#           |___/             	||
#================================#


TOTAL = $(words $(OBJS), $(OBJS_BONUS))

NPROC = $(shell nproc || sysctl -n hw.ncpu || echo 4)

all:
	@$(MAKE) -j$(NPROC) $(NAME)

$(NAME): $(OBJS)
	@printf "\n"
	@if $(CC) $(CFLAGS) $(OBJS) -o $(NAME); then \
		$(MAKE) name_ascii; \
		$(MAKE) user42; \
		printf "$(GREEN)$(GRAS)👌 Compilation terminée !$(RESET)\n\n"; \
	else \
		printf "\n$(RED)$(GRAS)Erreur de compilation !$(RESET)\n\n"; \
		$(MAKE) error_ascii; \
		exit 1; \
	fi


clean:
	@$(RM) -r $(OBJS_DIR)
	@printf "$(RED)Dossier .objects supprimé$(RESET)\n"

fclean: clean
	@$(RM) $(NAME) .last_colors
	@printf "$(RED)$(NAME) supprimé$(RESET)\n"

re: fclean all

bonus:
	@$(MAKE) -j$(NPROC) $(NAME) $(OBJS_BONUS)


#============================================================#
# _____                       _ _       _   _             	||
#/  __ \                     (_) |     | | (_)            	||
#| /  \/ ___  _ __ ___  _ __  _| | __ _| |_ _  ___  _ __  	||
#| |    / _ \| '_ ` _ \| '_ \| | |/ _` | __| |/ _ \| '_ \ 	||
#| \__/\ (_) | | | | | | |_) | | | (_| | |_| | (_) | | | |	||
# \____/\___/|_| |_| |_| .__/|_|_|\__,_|\__|_|\___/|_| |_|	||
#                      | |                                	||
#                      |_|                                	||
#============================================================#

INDEX = 0

define compile_msg
	$(eval INDEX=$(shell echo $$(($(INDEX)+1))))
	@printf "\r$(BLUE)$(GRAS)[$(INDEX)/$(TOTAL)]$(RESET) $(GRAS)Compilation: %-30s$(RESET)" "$(notdir $<)"
endef

$(OBJS_DIR)/%.o: $(SRCS_DIR)/%.c
	@mkdir -p $(dir $@)
	$(eval INDEX=$(shell echo $$(($(INDEX)+1))))
	@printf "\r$(BLUE)$(GRAS)[$(INDEX)/$(TOTAL)]$(RESET) $(GRAS)Compilation: %-30s$(RESET)" "$(notdir $<)"
	@if ! $(CC) $(CFLAGS) -c $< -o $@; then \
		printf "\n$(RED)$(GRAS)Erreur dans: $(notdir $<)$(RESET)\n"; \
		$(CC) $(CFLAGS) -c $< -o $@ 2>&1 | head -10; \
		$(MAKE) error_ascii; \
		exit 1; \
	fi


#============================#
# _____       _   _ _     	||
#|  _  |     | | (_) |    	||
#| | | |_   _| |_ _| |___ 	||
#| | | | | | | __| | / __|	||
#\ \_/ / |_| | |_| | \__ \	||
# \___/ \__,_|\__|_|_|___/	||
#============================#

# Vérification norminette
norm:
	@printf "$(YELLOW)📏 Vérification Norminette...$(RESET)\n"
	@if norminette $(SRCS_DIR) includes | grep -qv "OK!"; then \
		printf "$(RED)💩 Norminette KO grosse merde !$(RESET)\n"; \
	else \
		printf "$(GREEN)✅ Norminette OK !$(RESET)\n"; \
	fi

# Statistiques du projet
lines:
	@printf "$(CYAN)Statistiques du projet:$(RESET)\n"
	@printf "	Fichiers .c	: %d\n" $(TOTAL)
	@printf "	Lignes code	: %d\n" $$(cat $(SRCS) $(SRCS_BONUS) | wc -l)
	@printf "	Headers		: %d\n" $$(find includes -name "*.h" | wc -l)


#===========================================#
#  ___       _      ___          _ _ 	   ||
# / _ \     | |    / _ \        (_|_)	   ||
#/ /_\ \_ __| |_  / /_\ \___ ___ _ _ 	   ||
#|  _  | '__| __| |  _  / __/ __| | |	   ||
#| | | | |  | |_  | | | \__ \__ \ | |	   ||
#\_| |_/_|   \__| \_| |_/___/___/_|_|	   ||
#===========================================#

COLOR_FILE = .last_colors

# Fonction pour obtenir une couleur différente de la précédente
define get_random_color
$(shell \
	LAST=$$(cat $(COLOR_FILE) 2>/dev/null | head -1 || echo 0); \
	NEW=$$(od -An -N1 -tu1 /dev/urandom | tr -d ' '); \
	NEW=$$((NEW % 6 + 1)); \
	COUNT=0; \
	while [ "$$NEW" = "$$LAST" ] && [ $$COUNT -lt 10 ]; do \
		NEW=$$(od -An -N1 -tu1 /dev/urandom | tr -d ' '); \
		NEW=$$((NEW % 6 + 1)); \
		COUNT=$$((COUNT + 1)); \
	done; \
	echo $$NEW > $(COLOR_FILE); \
	printf "\033[0;3%dm" $$NEW \
)
endef


name_ascii:
	@printf "\n"
	@printf "$(call get_random_color)$(GRAS)"
	@printf "   ___           _       __                      \n"
	@printf "  / _ \_   _ ___| |__   / _\_       ____ _ _ __   \n"
	@printf " / /_)/ | | / __| '_ \  \ \ \ \ /\ / / _  |  _ \  \n"
	@printf "/ ___/| |_| \__ \ | | | _\ \ \ V  V / (_| | |_) ) \n"
	@printf "\/     \__,_|___/_| |_| \__/  \_/\_/ \__,_| .__/  \n"
	@printf "                                          |_|     \n"
	@printf "$(RESET)\n"

user42:
	@printf "$(call get_random_color)$(GRAS)"
	@printf " _ __ _____   _(_) __ _ _ ___  ___  ___  \n"
	@printf "| '_ ' _ \\ \\ / / |/ _  |  _  \\/ _ \\/ __| \n"
	@printf "| | | | | \\ V /| | (_| | | | |  __/\\__ \\ \n"
	@printf "|_| |_| |_|\\_/ |_|\\__, |_| |_|\\___||___/ \n"
	@printf "                  |___/                  \n"
	@printf "$(RESET)\n"

error_ascii:
	@printf "\n"
	@printf "$(RED)$(GRAS)"
	@printf "  _____ ____  ____   ___  ____                                \n"
	@printf " | ____|  _ \|  _ \ / _ \|  _ \                               \n"
	@printf " |  _| | |_) | |_) | | | | |_) |                              \n"
	@printf " | |___|  _ <|  _ <| |_| |  _ <                               \n"
	@printf " |_____|_|_\_\_| \_\\____/|_| \_\      _  _____ ___ ___  _   _ \n"
	@printf "  / ___/ _ \|  \/  |  _ \_ _| |      / \|_   _|_ _/ _ \| \ | |\n"
	@printf " | |  | | | | |\/| | |_) | || |     / _ \ | |  | | | | |  \| |\n"
	@printf " | |__| |_| | |  | |  __/| || |___ / ___ \| |  | | |_| | |\  |\n"
	@printf "  \____\___/|_|  |_|_|  |___|_____/_/   \_\_| |___\___/|_| \_|\n"
	@printf "$(RESET)\n"


#====================================#
#  ____  _   _  ___  _   ___   __	||
# |  _ \| | | |/ _ \| \ | \ \ / /	||
# | |_) | |_| | | | |  \| |\ V / 	||
# |  __/|  _  | |_| | |\  | | |  	||
# |_|   |_| |_|\___/|_| \_| |_|  	||
#====================================#

.PHONY: all bonus clean fclean re norm lines name_ascii user42
