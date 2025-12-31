/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rreverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:47:55 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/31 18:08:45 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_rreverse(t_pile **pile_x)
{
	t_pile	*new_start;
	t_pile	*new_end;
	
	if ((!(*pile_x)) || (!(*pile_x)->next))
		return;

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

/* void	ft_rrb(t_pile **pile_b)
{
	t_pile	*new_start;
	
	if ((!(*pile_b)) || (!(*pile_b)->preview))
		return;
	new_start = *pile_b;
	*pile_b = new_start->preview;
	new_start->preview = NULL;
}

void	ft_rrr(t_pile **pile_a, t_pile **pile_b)
{
	t_pile	*new_start;
	
	if ((!(*pile_a)) || (!(*pile_a)->preview))
		return;
	new_start = *pile_a;
	*pile_a = new_start->preview;
	new_start->preview = NULL;
******************************************
	if ((!(*pile_b)) || (!(*pile_b)->preview))
		return;
	new_start = *pile_b;
	*pile_b = new_start->preview;
	new_start->preview = NULL;
} */
