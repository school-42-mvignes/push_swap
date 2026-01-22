/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_index.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/31 16:18:13 by vignesmatth       #+#    #+#             */
/*   Updated: 2026/01/21 21:43:37 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	index_replace(t_pile *pile_a, int value, int i)
{
	t_pile	*tmp;

	tmp = pile_a;
	while (tmp)
	{
		if (tmp->index == -1 && tmp->content == value)
			break ;
		tmp = tmp->next;
	}
	if (!tmp)
		return ;
	tmp->index = i;
}

int	min_nbr(t_pile *pile_a)
{
	t_pile		*tmp;
	long int	min;

	min = LONG_MAX;
	tmp = pile_a;
	while (tmp)
	{
		if (tmp->index == -1 && tmp->content < min)
			min = tmp->content;
		tmp = tmp->next;
	}
	return (min);
}

void	add_index(t_pile *pile_a, int size)
{
	int	min;
	int	i;

	i = 0;
	while (i < size)
	{
		min = min_nbr(pile_a);
		index_replace(pile_a, min, i);
		i++;
	}
}
