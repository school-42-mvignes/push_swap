/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rreverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:47:55 by vignesmatth       #+#    #+#             */
/*   Updated: 2026/01/21 21:44:22 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	ft_rreverse(t_pile **pile_x)
{
	t_pile	*new_start;
	t_pile	*new_end;

	if ((!(*pile_x)) || (!(*pile_x)->next))
		return ;
	new_end = *pile_x;
	while (new_end->next->next)
		new_end = new_end->next;
	new_start = new_end->next;
	new_start->next = *pile_x;
	*pile_x = new_start;
	new_end->next = NULL;
}

void	rra(t_pile **pile_a)
{
	ft_rreverse(pile_a);
	write(1, "rra\n", 4);
}

void	rrb(t_pile **pile_b)
{
	ft_rreverse(pile_b);
	write(1, "rrb\n", 4);
}

void	rrr(t_pile **pile_a, t_pile **pile_b)
{
	ft_rreverse(pile_a);
	ft_rreverse(pile_b);
	write(1, "rrr\n", 4);
}
