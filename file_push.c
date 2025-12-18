/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_push.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:43:13 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/18 18:59:34 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(pile *pile_a, pile *pile_b)
{
	pile	*tmp;

	tmp = pile_a;
	pile_a = pile_a->next;
	tmp->next = pile_b;
	pile_b = tmp;
}

void	ft_pb(pile *pile_a, pile *pile_b)
{
	pile	*tmp;

	tmp = pile_b;
	pile_b = pile_b->next;
	tmp->next = pile_a;
	pile_a = tmp;
}
