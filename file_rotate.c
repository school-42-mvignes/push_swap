/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:43:08 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/18 18:59:32 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

pile	ft_ra(pile *pile_a)
{
	pile	*new_start;
	pile	*new_end;

	new_start = pile_a->next;
	new_end = pile_a;
	while (pile_a->next == new_end)
		pile_a = pile_a->next;
}

pile	ft_rb(pile *pile_b)
{
	pile	*new_start;
	pile	*new_end;

	new_start = pile_b->next;
	new_end = pile_b;
	while (pile_b->next == new_end)
		pile_b = pile_b->next;
}

pile	ft_rr(pile *pile_a, pile *pile_b)
{
	pile	*new_start;
	pile	*new_end;

	new_start = pile_a->next;
	new_end = pile_a;
	while (pile_a->next == new_end)
		pile_a = pile_a->next;
	/************************************ */
	new_start = pile_b->next;
	new_end = pile_b;
	while (pile_b->next == new_end)
		pile_b = pile_b->next;
}
