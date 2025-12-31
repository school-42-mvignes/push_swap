/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_push.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:44:40 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/31 18:07:36 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pb(t_pile **pile_a, t_pile **pile_b)
{
	t_pile	*tmp;

	if (!(*pile_a))
        return;
	tmp = *pile_a;
	*pile_a = (*pile_a)->next;
	tmp->next = *pile_b;
	*pile_b = tmp;
	write(1, "pb\n", 3);
}

void	pa(t_pile **pile_a, t_pile **pile_b)
{
	t_pile	*tmp;

    if (!(*pile_b))
        return;
	tmp = *pile_b;
	*pile_b = (*pile_b)->next;
	tmp->next = *pile_a;
	*pile_a = tmp;
	write(1, "pa\n", 3);
}
