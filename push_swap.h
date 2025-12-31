/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:37:55 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/31 16:23:36 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

// structure
typedef struct s_pile
{
	long int		content;
	int				chunk_nb;
	int				chunk;
	int				index;
	struct s_pile	*next;
	struct s_pile	*preview;
}					t_pile;

// file_fonction_pile.c
t_pile			*ft_pilelast(t_pile *pile_x);
t_pile			*ft_pilenew(int content);
int				ft_pilesize(t_pile *pile_x);
void			ft_pileclear(t_pile **pile_x);

//main.c
int				main(int ac, char *av[]);
void 			print_manager(t_pile *pile_a, t_pile *pile_b);

//mercato.c
t_pile			*ft_mercato(t_pile **pile_a, char *av);
int 			selection_and_add(t_pile **pile_a, char *str);
void 			free_tab(char **tab);


//file_check_error.c
/* int	error_boublon(t_pile *pile_a);
int	error_limits(t_pile **pile_a);
int	error_char(t_pile **pile_a); */
int				check_is_number(char *str);
int				manager_error(t_pile *pile_a);
t_pile    		*red_alert(t_pile **pile_a);
t_pile 			*free_and_exit(t_pile **pile_a, char **tab);

//algo.c
t_pile    		*init_algo(t_pile **pile_a, t_pile **pile_b);
int 			check_good_pile_reverse(t_pile *pile_x);
int 			check_good_pile(t_pile *pile_x);
void    		sort_for_3(t_pile **pile_a);
void    		write_index(t_pile **pile_a, int size);
void    		sort_for_5(t_pile **pile_a, t_pile **pile_b);
int				calcul_racine_carre(int n);
void    		mega_sort(t_pile **pile_a, t_pile **pile_b, int size);
int				add_chunk(t_pile *pile_a, int size);
//void deportation_to_b(t_pile **pile_a, t_pile **pile_b, int size, int chunk_size);
void deportation_to_b(t_pile **pile_a, t_pile **pile_b, int size);
void deportation_to_a(t_pile **pile_a, t_pile **pile_b);
int verif_chunk(t_pile *pile_a, int push_chunk);
void	add_index(t_pile *pile_a, int size);
void rotate_max_to_top(t_pile **pile_b);


/************************************************************/
/*********************-*-*-*-*-*-*--*-*-*********************/
/*********************-*Fonction_sujet*-*********************/
/*********************-*-*-*-*-*-*--*-*-*********************/
/************************************************************/
// file_push.c
void			pa(t_pile **pile_a, t_pile **pile_b);
void			pb(t_pile **pile_a, t_pile **pile_b);

// file_rotate.c
void			ra(t_pile **pile_a);
void			rb(t_pile **pile_b);
void			rr(t_pile **pile_a, t_pile **pile_b);

// file_rreverse.c
void			rra(t_pile **pile_a);
void			rrb(t_pile **pile_b);
void			rrr(t_pile **pile_a, t_pile **pile_b);

// file_swap.c
void			sa(t_pile **pile_a);
void			sb(t_pile **pile_b);
void			ss(t_pile **pile_a, t_pile **pile_b);

#endif
