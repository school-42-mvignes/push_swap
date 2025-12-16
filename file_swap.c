/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:42:54 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/16 17:03:50 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void	ft_sa(t_list *pile_a)
{
	t_list	*tmp;
	
	tmp = pile_a;
	pile_a = pile_a->next;
	pile_a->next = tmp;
}

void	ft_sb(t_list *pile_b)
{
	t_list	*tmp;
	
	tmp = pile_b;
	pile_b = pile_b->next;
	pile_b->next = tmp;
}

void	ft_ss(t_list *pile_a, t_list *pile_b)
{
	t_list	*tmp;
	
	tmp = pile_a;
	pile_a = pile_a->next;
	pile_a->next = tmp;
/******************************/
	tmp = pile_b;
	pile_b = pile_b->next;
	pile_b->next = tmp;
}
