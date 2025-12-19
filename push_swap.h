/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:37:55 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/19 15:18:55 by mvignes          ###   ########.fr       */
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
typedef struct t_pile
{
	int			content;
	int			mediane;
	struct pile	*next;
	struct pile	*preview;
}				t_pile;

// file_fonction_pile.c
t_pile			*ft_pilelast(t_pile *pile_x);
t_pile			*ft_pilenew(int content);
void			ft_pileadd_back(t_pile *pile_x, t_pile *new);
int				ft_pilesize(t_pile *pile_x);

//main.c
t_pile			*ft_mercato(t_pile **pile_a, char *av);
int				main(int ac, char *av[]);


//file_check_error.c
int	error_boublon(t_pile **pile_a);
int	error_limits(t_pile **pile_a);
int	error_char(t_pile **pile_a);
int	manager_error(t_pile **pile_a);



/************************************************************/
/*********************-*-*-*-*-*-*--*-*-*********************/
/*********************-*Fonction_sujet*-*********************/
/*********************-*-*-*-*-*-*--*-*-*********************/
/************************************************************/
// file_push.c
void			ft_pa(t_pile **pile_a, t_pile **pile_b);
void			ft_pb(t_pile **pile_a, t_pile **pile_b);

// file_rotate.c
void			ft_ra(t_pile **pile_a);
void			ft_rb(t_pile **pile_b);
void			ft_rr(t_pile **pile_a, t_pile **pile_b);

// file_rreverse.c
void			ft_rra(t_pile **pile_a);
void			ft_rrb(t_pile **pile_b);
void			ft_rrr(t_pile **pile_a, t_pile **pile_b);

// file_swap.c
void			ft_sa(t_pile **pile_a);
void			ft_sb(t_pile **pile_b);
void			ft_ss(t_pile **pile_a, t_pile **pile_b);

#endif
