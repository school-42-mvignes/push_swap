/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_init.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 11:19:13 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/30 14:53:13 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	index_replace(t_pile *pile_a, int value, int i)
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
        return;
	tmp->index = i;
}

static int	min_nbr(t_pile *pile_a)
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

static void	add_index(t_pile *pile_a)
{
	int	size;
	int	min;
	int	i;

	i = 0;
	size = ft_pilesize(pile_a);
	while (i < size)
	{
		min = min_nbr(pile_a);
		index_replace(pile_a, min, i);
		i++;
	}
}

t_pile *init_algo(t_pile **pile_a, t_pile **pile_b)
{
    int size;

    size = ft_pilesize(*pile_a);
    add_index(*pile_a);
    if (size == 2 && (*pile_a)->content > (*pile_a)->next->content)
        sa(pile_a);
    else if (size == 3)
        sort_for_3(pile_a);
    else if (size == 5)
        sort_for_5(pile_a, pile_b);
//    else // le gros bébé a faire
    return (*pile_a);
}
