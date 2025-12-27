/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_push.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:44:40 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/26 16:29:40 by vignesmatth      ###   ########.fr       */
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
}
