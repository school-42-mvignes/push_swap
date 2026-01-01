/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:37:55 by mvignes           #+#    #+#             */
/*   Updated: 2026/01/01 15:33:57 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

/************************************************************/
/*********************-*-*-*-*-*-*--*-*-*********************/
/*********************-*Structure_pile*-*********************/
/*********************-*-*-*-*-*-*--*-*-*********************/
/************************************************************/
typedef struct s_pile
{
	long int		content;
	int				chunk_max;
	int             chunk_size;
	int				chunk;
	int				index;
	struct s_pile	*next;
	struct s_pile	*preview;
}					t_pile;


/****************************************************************/
/***********************-*-*-*-*-*-*--*-*-***********************/
/*********************-*init_pile_fonction*-*********************/
/***********************-*-*-*-*-*-*--*-*-***********************/
/****************************************************************/

/**********#=====FILE_MAIN.C=====#**********/
int				main(int ac, char *av[]);
void 			print_manager(t_pile *pile_a, t_pile *pile_b);

/**********#=====FILE_PARCING.C=====#**********/
t_pile			*ft_mercato(t_pile **pile_a, char *av);
int 			selection_and_add(t_pile **pile_a, char *str);
void 			free_tab(char **tab);

/**********#=====FILE_CHECK_ERROR.C=====#**********/
int				check_is_number(char *str);
int				manager_error(t_pile *pile_a);
t_pile    		*red_alert(t_pile **pile_a);
t_pile 			*free_and_exit(t_pile **pile_a, char **tab);

/**********#=====FILE_FONCTION_PILE.C=====#**********/
t_pile			*ft_pilelast(t_pile *pile_x);
t_pile			*ft_pilenew(int content);
int				ft_pilesize(t_pile *pile_x);
void			ft_pileclear(t_pile **pile_x);
void			ft_piletadd_back(t_pile **pile_x, t_pile *new);


/************************************************************/
/*********************-*-*-*-*-*-*--*-*-*********************/
/*********************-*Algo__fonction*-*********************/
/*********************-*-*-*-*-*-*--*-*-*********************/
/************************************************************/

/**********#=====FILE_INIT.C=====#**********/
t_pile    		*init_algo(t_pile **pile_a, t_pile **pile_b);
void    		sort_for_3(t_pile **pile_a);
void    		sort_for_5(t_pile **pile_a, t_pile **pile_b);
void    		mega_sort(t_pile **pile_a, t_pile **pile_b, int size);

/**********#=====FILE_CHUNK.C=====#**********/
void 			chunk_replace(t_pile *pile_a, int chunk_num, int index, int nb_chunks, int chunk_size);
int 			verif_chunk(t_pile *pile_a, int push_chunk);
void			add_chunk(t_pile *pile_a, int size);
int    			nombre_chunk(int size);
int 			calcul_racine_carre(int n);

/**********#=====FILE_INDEX.C=====#**********/
void			index_replace(t_pile *pile_a, int value, int i);
void			add_index(t_pile *pile_a, int size);
int				min_nbr(t_pile *pile_a);

/**********#=====FILE_UTILS.C=====#**********/
int 			find_position(t_pile *pile, int target_index);
int 			check_good_pile_reverse(t_pile *pile_x);
int 			check_good_pile(t_pile *pile_x);
int 			find_max_index(t_pile *pile);

/**********#=====FILE_ALGO_CHUNK.C=====#**********/
void    		bring_to_top(t_pile **pile, int target_index, char pile_name);
void    		push_back_greedy(t_pile **pile_a, t_pile **pile_b);


/************************************************************/
/*********************-*-*-*-*-*-*--*-*-*********************/
/*********************-*sujet_fonction*-*********************/
/*********************-*-*-*-*-*-*--*-*-*********************/
/************************************************************/

/**********#=====FILE_PUSH.C=====#**********/
void			pa(t_pile **pile_a, t_pile **pile_b);
void			pb(t_pile **pile_a, t_pile **pile_b);

/**********#=====FILE_ROTATE.C=====#**********/
void			ra(t_pile **pile_a);
void			rb(t_pile **pile_b);
void			rr(t_pile **pile_a, t_pile **pile_b);

/**********#=====FILE_RREVERSE.C=====#**********/
void			rra(t_pile **pile_a);
void			rrb(t_pile **pile_b);
void			rrr(t_pile **pile_a, t_pile **pile_b);

/**********#=====FILE_SWAP.C=====#**********/
void			sa(t_pile **pile_a);
void			sb(t_pile **pile_b);
void			ss(t_pile **pile_a, t_pile **pile_b);

#endif
