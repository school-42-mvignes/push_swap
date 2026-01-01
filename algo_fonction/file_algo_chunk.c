/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_algo_chunk.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:49:34 by vignesmatth       #+#    #+#             */
/*   Updated: 2026/01/01 14:49:39 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    push_back_greedy(t_pile **pile_a, t_pile **pile_b)
{
    int max_index;
    int pos;
    int size;
    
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

void    bring_to_top(t_pile **pile, int target_index, char pile_name)
{
    int pos;
    int size;
    
    pos = find_position(*pile, target_index);
    size = ft_pilesize(*pile);
    if (pos <= size / 2)
    {
        while ((*pile)->index != target_index)
        {
            if (pile_name == 'a')
                ra(pile);
            else
                rb(pile);
        }
    }
    else
    {
        while ((*pile)->index != target_index)
        {
            if (pile_name == 'a')
                rra(pile);
            else
                rrb(pile);
        }
    }
}
