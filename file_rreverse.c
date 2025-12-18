/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rreverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:43:05 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/18 18:59:29 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra(pile *pile_a)
{
	pile	*new_start;
	pile	*new_end;

	new_start = pile_a->preview;
	new_end = pile_a->preview->preview;
	while (pile_a->preview == new_end)
		pile_a = pile_a->preview;
}

void	ft_rrb(pile *pile_b)
{
	pile	*new_start;
	pile	*new_end;

	new_start = pile_b->preview;
	new_end = pile_b->preview->preview;
	while (pile_b->preview == new_end)
		pile_b = pile_b->preview;
}

void	ft_rrr(pile *pile_a, pile *pile_b)
{
	pile	*new_start;
	pile	*new_end;

	new_start = pile_a->preview;
	new_end = pile_a->preview->preview;
	while (pile_a->preview == new_end)
		pile_a = pile_a->preview;
	/******************************************/
	new_start = pile_b->preview;
	new_end = pile_b->preview->preview;
	while (pile_b->preview == new_end)
		pile_b = pile_b->preview;
}
