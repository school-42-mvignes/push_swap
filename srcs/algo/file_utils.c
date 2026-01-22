/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 18:07:53 by vignesmatth       #+#    #+#             */
/*   Updated: 2026/01/21 21:43:44 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int	check_good_pile(t_pile *pile_x)
{
	t_pile	*tmp;

	tmp = pile_x;
	while (tmp && tmp->next)
	{
		if (tmp->content > tmp->next->content)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}

int	check_good_pile_reverse(t_pile *pile_x)
{
	t_pile	*tmp;

	tmp = pile_x;
	while (tmp && tmp->next)
	{
		if (tmp->content < tmp->next->content)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}

int	find_max_index(t_pile *pile)
{
	int	max;

	max = pile->index;
	while (pile)
	{
		if (pile->index > max)
			max = pile->index;
		pile = pile->next;
	}
	return (max);
}

int	find_position(t_pile *pile, int target_index)
{
	int	pos;

	pos = 0;
	while (pile)
	{
		if (pile->index == target_index)
			return (pos);
		pos++;
		pile = pile->next;
	}
	return (-1);
}

void	return_pile_a(t_pile **pile_a, t_pile **pile_b)
{
	int	max_index;
	int	pos;
	int	size;

	while (*pile_b)
	{
		size = ft_pilesize(*pile_b);
		max_index = find_max_index(*pile_b);
		pos = find_position(*pile_b, max_index);
		if (pos <= size / 2)
		{
			while ((*pile_b)->index != max_index)
				rb(pile_b);
		}
		else
		{
			while ((*pile_b)->index != max_index)
				rrb(pile_b);
		}
		pa(pile_a, pile_b);
	}
}
