/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rreverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:47:55 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/19 13:55:15 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra(t_pile **pile_a)
{
	t_pile	*new_start;
	
	if ((!(*pile_a)) || (!(*pile_a)->preview))
		return;
	new_start = *pile_a;
	*pile_a = new_start->preview;
	new_start->preview = NULL;
}

void	ft_rrb(t_pile **pile_b)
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
/******************************************/
	if ((!(*pile_b)) || (!(*pile_b)->preview))
		return;
	new_start = *pile_b;
	*pile_b = new_start->preview;
	new_start->preview = NULL;
}
