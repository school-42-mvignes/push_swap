/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rreverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:47:55 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/18 22:49:59 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra(pile **pile_a)
{
	pile	*new_start;
	
	if ((!(*pile_a)) || (!(*pile_a->preview)))
		return;
	new_start = *pile_a;
	*pile_a = new_start->preview;
	new_start->preview = NULL;
}

void	ft_rrb(pile **pile_b)
{
	pile	*new_start;
	
	if ((!(*pile_b)) || (!(*pile_b->preview)))
		return;
	new_start = *pile_b;
	*pile_b = new_start->preview;
	new_start->preview = NULL;
}

void	ft_rrr(pile **pile_a, pile **pile_b)
{
	pile	*new_start;
	
	if ((!(*pile_a)) || (!(*pile_a->preview)))
		return;
	new_start = *pile_a;
	*pile_a = new_start->preview;
	new_start->preview = NULL;
/******************************************/
	if ((!(*pile_b)) || (!(*pile_b->preview)))
		return;
	new_start = *pile_b;
	*pile_b = new_start->preview;
	new_start->preview = NULL;
}