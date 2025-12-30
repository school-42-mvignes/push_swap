/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 18:07:53 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/30 11:22:57 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int check_good_pile(t_pile *pile_x)
{
    t_pile  *tmp;

    tmp = pile_x;
    while (tmp && tmp->next)
    {
        if (tmp->content > tmp->next->content)
            return (0);
        tmp = tmp->next;
    }
    return (1);
}

int check_good_pile_reverse(t_pile *pile_x)
{
    t_pile  *tmp;

    tmp = pile_x;
    while (tmp && tmp->next)
    {
        if (tmp->content < tmp->next->content)
            return (0);
        tmp = tmp->next;
    }
    return (1);
}

void    sort_for_3(t_pile **pile_a)
{
    if (check_good_pile(*pile_a)) // 123
        printf("good pile féro\n");
    else if (check_good_pile_reverse(*pile_a)) // 321
    {
        printf("good pile féro, finnn, presque\n");
        sa(pile_a);
        rra(pile_a);
    }
    else if ((*pile_a)->content < (*pile_a)->next->next->content &&
            (*pile_a)->next->content > (*pile_a)->next->next->content) // 132
    {
        printf("132, RRA + SA\n");
        rra(pile_a);
        sa(pile_a);
    }
    else if ((*pile_a)->content < (*pile_a)->next->next->content &&
            (*pile_a)->next->content < (*pile_a)->next->next->content) // 213
    {
        printf("213, SA\n");
        sa(pile_a);
    }
    else if ((*pile_a)->content > (*pile_a)->next->next->content &&
            (*pile_a)->next->content > (*pile_a)->next->next->content) // 231
    {
        printf("231, RRA\n");
        rra(pile_a);
    }
    else if ((*pile_a)->content > (*pile_a)->next->next->content &&
    (*pile_a)->next->content < (*pile_a)->next->next->content) // 312
    {
        printf("312, RA\n");
        ra(pile_a);
    }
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
    print_manager(*pile_a, *pile_b);
    pa(pile_a, pile_b);
    pa(pile_a, pile_b);
    if ((*pile_a)->index == 1)
        sa(pile_a);
}
/* 
void    write_index(t_pile **pile_a, int size)
{
    t_pile  *tmp;
    t_pile  *tmp_fi;
    int     *index;
    int     i;

    tmp = pile_a;
    i = 0;
    while (tmp)
    {
        if (tmp->content < tmp->next->content)
            tmp_fi = tmp;
        else
            tmp_fi = tmp->next;
    }
    tmp = pile_a;
    while (i < size)
    {
        tmp = pile_a;
        while (tmp)
        {
            if (tmp->content != index[i] && tmp->content > index[i] && tmp->content < tmp_fi)
                tmp_fi = tmp;
            tmp = tmp->next;
        }
        index[i] = tmp_fi->content;
        tmp_fi->index = i++;
    }
}
 */