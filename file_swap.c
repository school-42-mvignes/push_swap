/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:48:43 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/18 22:50:06 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(pile **pile_a)
{
	pile	*tmp;
	
	if ((!(*pile_a)) || ((!)pile_a->next))
		reutrn;
	tmp = *pile_a;
	*pile_a = (*pile_a)->next;
	(*pile_a)->next = tmp;
}

void	ft_sb(pile **pile_b)
{
	pile	*tmp;
	
	if ((!(*pile_b)) || ((!)pile_b->next))
		reutrn;
	tmp = *pile_b;
	*pile_b = (*pile_b)->next;
	(*pile_b)->next = tmp;
}

void	ft_ss(pile **pile_a, pile **pile_b)
{
	pile	*tmp;

	if ((!(*pile_a)) || ((!)pile_a->next))
		reutrn;
	tmp = *pile_a;
	*pile_a = (*pile_a)->next;
	(*pile_a)->next = tmp;
/************************************************/
	if ((!(*pile_b)) || ((!)pile_b->next))
		reutrn;
	tmp = *pile_b;
	*pile_b = (*pile_b)->next;
	(*pile_b)->next = tmp;
}
