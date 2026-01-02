/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_init.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 11:19:13 by vignesmatth       #+#    #+#             */
/*   Updated: 2026/01/02 17:10:01 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    init_algo(t_pile **pile_a, t_pile **pile_b)
{
    int size;

    size = ft_pilesize(*pile_a);
    add_index(*pile_a, size);
    add_chunk(*pile_a, size);
    if (size == 2 && (*pile_a)->content > (*pile_a)->next->content)
        sa(pile_a);
    else if (size == 3)
        sort_for_3(pile_a);
    else if (size == 5)
        sort_for_5(pile_a, pile_b);
    else // le gros bébé a faire
        mega_sort(pile_a, pile_b, size);
}

void    sort_for_3(t_pile **pile_a)
{
    if (check_good_pile(*pile_a)) // 123
        return;
    else if (check_good_pile_reverse(*pile_a)) // 321
    {
        sa(pile_a);
        rra(pile_a);
    }
    else if ((*pile_a)->content < (*pile_a)->next->next->content &&
            (*pile_a)->next->content > (*pile_a)->next->next->content) // 132
    {
        rra(pile_a);
        sa(pile_a);
    }
    else if ((*pile_a)->content < (*pile_a)->next->next->content &&
            (*pile_a)->next->content < (*pile_a)->next->next->content) // 213
        sa(pile_a);
    else if ((*pile_a)->content > (*pile_a)->next->next->content &&
            (*pile_a)->next->content > (*pile_a)->next->next->content) // 231
        rra(pile_a);
    else if ((*pile_a)->content > (*pile_a)->next->next->content &&
    (*pile_a)->next->content < (*pile_a)->next->next->content) // 312
        ra(pile_a);
}

void    sort_for_5(t_pile **pile_a, t_pile **pile_b)
{
    int size;

    size = ft_pilesize(*pile_a);
//    printf("size : %d\n", size);
    while (size--)
    {
        if ((*pile_a)->index == 0 || (*pile_a)->index == 1)
            pb(pile_a, pile_b);
        else  // 3HEURES BLOQUER A CAUSE DE CETTE MERDE QUE J'AVAIS PAS MIS
            ra(pile_a);
    }
//    printf("size : %d\n", size);
    sort_for_3(pile_a);
//    printf("État des piles apres pb + sort 3\n");
//    print_manager(*pile_a, *pile_b);
    pa(pile_a, pile_b);
    pa(pile_a, pile_b);
    if ((*pile_a)->index == 1)
        sa(pile_a);
}

void    mega_sort(t_pile **pile_a, t_pile **pile_b, int size)
{
    int nb_chunks;
    int chunk_size;
    int nb_push;
    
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

void    retour_pile_a(t_pile **pile_a, t_pile **pile_b)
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