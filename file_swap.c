/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:48:43 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/19 13:54:04 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(t_pile **pile_a)
{
	t_pile	*tmp;
	
	if ((!(*pile_a)) || (!(*pile_a)->next))
		return;
	tmp = *pile_a;
	*pile_a = (*pile_a)->next;
	(*pile_a)->next = tmp;
}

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
/************************************************/
	if ((!(*pile_b)) || (!(*pile_b)->next))
		return;
	tmp = *pile_b;
	*pile_b = (*pile_b)->next;
	(*pile_b)->next = tmp;
}
