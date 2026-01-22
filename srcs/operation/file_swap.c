/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:48:43 by vignesmatth       #+#    #+#             */
/*   Updated: 2026/01/21 21:44:26 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	ft_swap(t_pile **pile_x)
{
	t_pile	*tmp;

	if ((!(*pile_x)) || (!(*pile_x)->next))
		return ;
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
