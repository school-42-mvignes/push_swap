/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_push.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:44:40 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/18 22:49:48 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(pile **pile_a, pile **pile_b)
{
	pile	*tmp;

	tmp = pile_a;
	pile_a = pile_a->next;
	tmp->next = pile_b;
	pile_b = tmp;
}

void	ft_pb(pile **pile_a, pile **pile_b)
{
	pile	*tmp;

	tmp = pile_b;
	pile_b = pile_b->next;
	tmp->next = pile_a;
	pile_a = tmp;
}
