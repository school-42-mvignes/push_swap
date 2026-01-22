/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:47:38 by vignesmatth       #+#    #+#             */
/*   Updated: 2026/01/21 21:44:19 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	ft_rotate(t_pile **pile_x)
{
	t_pile	*old_start;
	t_pile	*end;

	if ((!(*pile_x)) || (!(*pile_x)->next))
		return ;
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
