/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_init.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 11:19:13 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/31 18:05:05 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_pile *init_algo(t_pile **pile_a, t_pile **pile_b)
{
    int size;

    size = ft_pilesize(*pile_a);
    add_index(*pile_a, size);
    if (size == 2 && (*pile_a)->content > (*pile_a)->next->content)
        sa(pile_a);
    else if (size == 3)
        sort_for_3(pile_a);
    else if (size == 5)
        sort_for_5(pile_a, pile_b);
    else // le gros bébé a faire
        mega_sort(pile_a, pile_b, size);
    return (*pile_a);
}

void    sort_for_3(t_pile **pile_a)
{
    if (check_good_pile(*pile_a)) // 123
        return;
    else if (check_good_pile_reverse(*pile_a)) // 321
    {
//        printf("good pile féro, finnn, presque\n");
        sa(pile_a);
        rra(pile_a);
    }
    else if ((*pile_a)->content < (*pile_a)->next->next->content &&
            (*pile_a)->next->content > (*pile_a)->next->next->content) // 132
    {
//        printf("132, RRA + SA\n");
        rra(pile_a);
        sa(pile_a);
    }
    else if ((*pile_a)->content < (*pile_a)->next->next->content &&
            (*pile_a)->next->content < (*pile_a)->next->next->content) // 213
    {
//        printf("213, SA\n");
        sa(pile_a);
    }
    else if ((*pile_a)->content > (*pile_a)->next->next->content &&
            (*pile_a)->next->content > (*pile_a)->next->next->content) // 231
    {
//        printf("231, RRA\n");
        rra(pile_a);
    }
    else if ((*pile_a)->content > (*pile_a)->next->next->content &&
    (*pile_a)->next->content < (*pile_a)->next->next->content) // 312
    {
//        printf("312, RA\n");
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
//    print_manager(*pile_a, *pile_b);
    pa(pile_a, pile_b);
    pa(pile_a, pile_b);
    if ((*pile_a)->index == 1)
        sa(pile_a);
}

void    mega_sort(t_pile **pile_a, t_pile **pile_b, int size)
{
	int	chunk_size;
	if (check_good_pile(*pile_a)) // 123
        return;
//        printf("good pile féro\n");
/*     else if (check_good_pile_reverse(*pile_a)) // 321
    {while } */
    else
	{
		chunk_size = add_chunk(*pile_a, size);
        (void)chunk_size;
//		printf("chunk size = %d \n", chunk_size);
		deportation_to_b(pile_a, pile_b, size);
//		printf("etat des piles apres déportation b \n\n\n");
//		print_manager(*pile_a, *pile_b);
		deportation_to_a(pile_a, pile_b);
//		printf("etat des piles apres déportation a \n\n\n");
	}
}

void deportation_to_a(t_pile **pile_a, t_pile **pile_b)
{
    int size;

    size = ft_pilesize(*pile_b);
    while (size > 0)
    {
        rotate_max_to_top(pile_b);
        pa(pile_a, pile_b);
        /* ra(pile_a); */
        size--;
    }
}
