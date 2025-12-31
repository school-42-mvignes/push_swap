/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:47:38 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/31 18:08:00 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_rotate(t_pile **pile_x)
{
	t_pile	*old_start;
	t_pile	*end;
	
	if ((!(*pile_x)) || (!(*pile_x)->next))
		return;
	old_start = *pile_x;
	*pile_x = old_start->next;
	end = *pile_x;
	while (end->next)
		end = end->next;
	end->next = old_start;
	old_start->next = NULL;
}

void	ra(t_pile **pile_a)
{
	ft_rotate(pile_a);
	write(1, "ra\n", 3);
}

void	rb(t_pile **pile_b)
{
	ft_rotate(pile_b);
	write(1, "rb\n", 3);
}

void	rr(t_pile **pile_a, t_pile **pile_b)
{
	ft_rotate(pile_a);
	ft_rotate(pile_b);
	write(1, "rr\n", 3);
}

/*
void	ft_rb(t_pile **pile_b)
{
	t_pile	*new_start;
	
	if ((!(*pile_b)) || (!(*pile_b)->next))
		return;
	new_start = *pile_b;
	*pile_b = new_start->next;
	new_start->next = NULL;
}

void	ft_rr(t_pile **pile_a, t_pile **pile_b)
{
	t_pile	*new_start;
	
	if ((!(*pile_a)) || (!(*pile_a)->next))
		return;
	new_start = *pile_a;
	*pile_a = new_start->next;
	new_start->next = NULL;
***********************************************
	new_start = *pile_b;
	if ((!(*pile_b)) || (!(*pile_b)->next))
		return;
	new_start = *pile_b;
	*pile_b = new_start->next;
	new_start->next = NULL;
}*/
