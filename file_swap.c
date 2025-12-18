/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:42:54 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/18 18:59:26 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(pile *pile_a)
{
	pile	*tmp;

	tmp = pile_a;
	pile_a = pile_a->next;
	pile_a->next = tmp;
}

void	ft_sb(pile *pile_b)
{
	pile	*tmp;

	tmp = pile_b;
	pile_b = pile_b->next;
	pile_b->next = tmp;
}

void	ft_ss(pile *pile_a, pile *pile_b)
{
	pile	*tmp;

	tmp = pile_a;
	pile_a = pile_a->next;
	pile_a->next = tmp;
	/******************************/
	tmp = pile_b;
	pile_b = pile_b->next;
	pile_b->next = tmp;
}
