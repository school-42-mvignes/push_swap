/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rreverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:47:55 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/26 16:29:40 by vignesmatth      ###   ########.fr       */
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
}

void	rrb(t_pile **pile_b)
{
	ft_rreverse(pile_b);
}

void	rrr(t_pile **pile_a, t_pile **pile_b)
{
	ft_rreverse(pile_a);
	ft_rreverse(pile_b);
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
