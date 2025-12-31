/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:48:43 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/31 18:08:42 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_swap(t_pile **pile_x)
{
	t_pile	*tmp;
	
	if ((!(*pile_x)) || (!(*pile_x)->next))
		return;
	tmp = *pile_x;
	*pile_x = (*pile_x)->next;
    tmp->next = (*pile_x)->next;
    (*pile_x)->next = tmp;
}

void	sa(t_pile **pile_a)
{
	ft_swap(pile_a);
	write(1, "sa\n", 3);
}

void	sb(t_pile **pile_b)
{
	ft_swap(pile_b);
	write(1, "sb\n", 3);
}

void	ss(t_pile **pile_a, t_pile **pile_b)
{
	ft_swap(pile_a);
	ft_swap(pile_b);
	write(1, "ss\n", 3);
}
/* 
void	ft_sb(t_pile **pile_b)
{
	t_pile	*tmp;
	
	if ((!(*pile_b)) || (!(*pile_b)->next))
		return;
	tmp = *pile_b;
	*pile_b = (*pile_b)->next;
	(*pile_b)->next = tmp;
}

void	ft_ss(t_pile **pile_a, t_pile **pile_b)
{
	t_pile	*tmp;

	if ((!(*pile_a)) || (!(*pile_a)->next))
		return;
	tmp = *pile_a;
	*pile_a = (*pile_a)->next;
	(*pile_a)->next = tmp;
************************************************
	if ((!(*pile_b)) || (!(*pile_b)->next))
		return;
	tmp = *pile_b;
	*pile_b = (*pile_b)->next;
	(*pile_b)->next = tmp;
} */
