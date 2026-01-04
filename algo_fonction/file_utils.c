/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 18:07:53 by vignesmatth       #+#    #+#             */
/*   Updated: 2026/01/04 21:39:30 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
