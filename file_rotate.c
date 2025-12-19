/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:47:38 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/19 13:56:24 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_pile	ft_ra(t_pile **pile_a)
{
	t_pile	*new_start;
	
	if ((!(*pile_a)) || (!(*pile_a)->next))
		return;
	new_start = *pile_a;
	*pile_a = new_start->next;
	new_start->next = NULL;
}

t_pile	ft_rb(t_pile **pile_b)
{
	t_pile	*new_start;
	
	if ((!(*pile_b)) || (!(*pile_b)->next))
		return;
	new_start = *pile_b;
	*pile_b = new_start->next;
	new_start->next = NULL;
}

t_pile	ft_rr(t_pile **pile_a, t_pile **pile_b)
{
	t_pile	*new_start;
	
	if ((!(*pile_a)) || (!(*pile_a)->next))
		return;
	new_start = *pile_a;
	*pile_a = new_start->next;
	new_start->next = NULL;
/***********************************************/
	new_start = *pile_b;
	if ((!(*pile_b)) || (!(*pile_b)->next))
		return;
	new_start = *pile_b;
	*pile_b = new_start->next;
	new_start->next = NULL;
}
