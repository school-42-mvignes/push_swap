/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:47:38 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/18 22:49:54 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

pile	ft_ra(pile **pile_a)
{
	pile	*new_start;
	
	if ((!(*pile_a)) || (!(*pile_a->next)))
		return;
	new_start = *pile_a;
	*pile_a = new_start->next;
	new_start->next = NULL;
}

pile	ft_rb(pile **pile_b)
{
	pile	*new_start;
	
	if ((!(*pile_b)) || (!(*pile_b->next)))
		return;
	new_start = *pile_b;
	*pile_b = new_start->next;
	new_start->next = NULL;
}

pile	ft_rr(pile **pile_a, pile **pile_b)
{
	pile	*new_start;
	
	if ((!(*pile_a)) || (!(*pile_a->next)))
		return;
	new_start = *pile_a;
	*pile_a = new_start->next;
	new_start->next = NULL;
/***********************************************/
	new_start = *pile_b;
	if ((!(*pile_b)) || (!(*pile_b->next)))
		return;
	new_start = *pile_b;
	*pile_b = new_start->next;
	new_start->next = NULL;
}