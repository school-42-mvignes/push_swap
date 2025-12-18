/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swap.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:37:55 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/18 13:30:38 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_SWAP_H
# define FT_SWAP_H

//structure
typedef struct s_list
{
	void			*content;
	int				mediane02;
	int				mediane01;
	int				mediane0;
	int				mediane1;
	int				mediane2;
	struct s_list	*next;
	struct s_list	*preview;
}					t_list;


//file_push.c
void	ft_pa(int **pile_a, int **pile_b);
void	ft_pb(int **pile_a, int **pile_b);

//file_rotate.c
void	ft_ra(int *pile_a);
void	ft_rb(int *pile_b);
void	ft_rr(int *pile_a, int *pile_b);

//file_rreverse.c
void	ft_rra(int *pile_a);
void	ft_rrb(int *pile_b);
void	ft_rrr(int *pile_a, int *pile_b);

//file_swap.c
void	ft_sa(int *pile_a);
void	ft_sb(int *pile_b);
void	ft_ss(int *pile_a, int *pile_b);



#endif
