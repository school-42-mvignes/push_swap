/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:37:55 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/19 13:58:38 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

// structure
typedef struct t_pile
{
	int			content;
	int			mediane02;
	int			mediane01;
	int			mediane0;
	int			mediane1;
	int			mediane2;
	struct pile	*next;
	struct pile	*preview;
}				t_pile;

// file_fonction_pile.c
t_pile			*ft_pilelast(t_pile *pile_x);
t_pile			*ft_pilenew(int content);
void			ft_pileadd_back(t_pile *pile_x, t_pile *new);
int				ft_pilesize(t_pile *pile_x);

//main.c
t_pile			*ft_mercato(t_pile *pile_a, char *av);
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
void			ft_pa(int **pile_a, int **pile_b);
void			ft_pb(int **pile_a, int **pile_b);

// file_rotate.c
void			ft_ra(int **pile_a);
void			ft_rb(int **pile_b);
void			ft_rr(int **pile_a, int **pile_b);

// file_rreverse.c
void			ft_rra(int **pile_a);
void			ft_rrb(int **pile_b);
void			ft_rrr(int **pile_a, int **pile_b);

// file_swap.c
void			ft_sa(int **pile_a);
void			ft_sb(int **pile_b);
void			ft_ss(int **pile_a, int **pile_b);

#endif
