/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_push.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 22:44:40 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/19 13:57:24 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_pile **pile_a, t_pile **pile_b)
{
	t_pile	*tmp;

	tmp = *pile_a;
	*pile_a = (*pile_a)->next;
	tmp->next = *pile_b;
	*pile_b = tmp;
}

void	ft_pb(t_pile **pile_a, t_pile **pile_b)
{
	t_pile	*tmp;

	tmp = *pile_b;
	*pile_b = (*pile_b)->next;
	tmp->next = *pile_a;
	*pile_a = tmp;
}
