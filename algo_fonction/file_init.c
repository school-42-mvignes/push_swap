/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_init.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 11:19:13 by vignesmatth       #+#    #+#             */
/*   Updated: 2026/01/04 21:48:35 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	init_algo(t_pile **pile_a, t_pile **pile_b)
{
	int	size;

	size = ft_pilesize(*pile_a);
	add_index(*pile_a, size);
	add_chunk(*pile_a, size);
	if (size == 2 && (*pile_a)->content > (*pile_a)->next->content)
		sa(pile_a);
	else if (size == 3)
		sort_for_3(pile_a);
	else if (size == 5)
		sort_for_5(pile_a, pile_b);
	else
		mega_sort(pile_a, pile_b, size);
}

/*
123
321
132
213
231
312
*/

void	sort_for_3(t_pile **pile_a)
{
	if (check_good_pile(*pile_a))
		return ;
	else if (check_good_pile_reverse(*pile_a))
	{
		sa(pile_a);
		rra(pile_a);
	}
	else if ((*pile_a)->content < (*pile_a)->next->next->content
		&& (*pile_a)->next->content > (*pile_a)->next->next->content)
	{
		rra(pile_a);
		sa(pile_a);
	}
	else if ((*pile_a)->content < (*pile_a)->next->next->content
		&& (*pile_a)->next->content < (*pile_a)->next->next->content)
		sa(pile_a);
	else if ((*pile_a)->content > (*pile_a)->next->next->content
		&& (*pile_a)->next->content > (*pile_a)->next->next->content)
		rra(pile_a);
	else if ((*pile_a)->content > (*pile_a)->next->next->content
		&& (*pile_a)->next->content < (*pile_a)->next->next->content)
		ra(pile_a);
}

void	sort_for_5(t_pile **pile_a, t_pile **pile_b)
{
	int	size;

	size = ft_pilesize(*pile_a);
	while (size--)
	{
		if ((*pile_a)->index == 0 || (*pile_a)->index == 1)
			pb(pile_a, pile_b);
		else
			ra(pile_a);
	}
	sort_for_3(pile_a);
	pa(pile_a, pile_b);
	pa(pile_a, pile_b);
	if ((*pile_a)->index == 1)
		sa(pile_a);
}

void	mega_sort(t_pile **pile_a, t_pile **pile_b, int size)
{
	int	nb_chunks;
	int	chunk_size;
	int	nb_push;

	nb_chunks = nombre_chunk(size);
	chunk_size = size / nb_chunks;
	nb_push = 0;
	while (*pile_a)
	{
		if ((*pile_a)->index <= nb_push + chunk_size)
		{
			pb(pile_a, pile_b);
			nb_push++;
			if ((*pile_b)->index < nb_push - chunk_size / 2)
				rb(pile_b);
		}
		else
			ra(pile_a);
	}
	retour_pile_a(pile_a, pile_b);
}

void	retour_pile_a(t_pile **pile_a, t_pile **pile_b)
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
