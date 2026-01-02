/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_main.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 14:01:44 by mvignes           #+#    #+#             */
/*   Updated: 2026/01/02 16:46:51 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*****************PRINT-PILE*****************/
static void print_pile(t_pile *pile_x)
{
    t_pile *tmp;

    if (!pile_x)
    {
        printf("  (vide)\n");
        return;
    }
    tmp = pile_x;
    while (tmp)
    {
        printf("content: %ld, index: %d, chunk: %d/%d (size: %d)\n", tmp->content, 
               tmp->index, tmp->chunk, tmp->chunk_max, tmp->chunk_size);
        tmp = tmp->next;
    }
}

/*****************PRINT-PILE*****************/
void print_manager(t_pile *pile_a, t_pile *pile_b)
{
    printf("\n========== ÉTAT DES PILES ==========\n");
    printf("PILE A :\n");
    print_pile(pile_a);
    printf("\nPILE B :\n");
    print_pile(pile_b);
    printf("====================================\n\n");
}

/*****************INITIALISE-PILE*****************/
static int	init_piles(t_pile **pile_a, t_pile **pile_b, int ac, char **av)
{
    int i;
	*pile_a = NULL;
    *pile_b = NULL;
	
	i = 1;
    while (i < ac)
    {
        *pile_a = ft_mercato(pile_a, av[i]);
        if (!*pile_a)
            return (0);
        i++;
    }
    if (manager_error(*pile_a))
    {
		write(2, "Error\n", 6);
        ft_pileclear(pile_a);
        return (0);
    }
	if (ft_pilesize(*pile_a) < 2)
		return (0);
    return (1);
}

/*****************MAIN*****************/
int main(int ac, char *av[])
{
    t_pile *pile_a;
    t_pile *pile_b;

    if (ac < 2 || av[1][0] == '\0')
        return (0);
    if (!init_piles(&pile_a, &pile_b, ac, av))
        return (0);
//    printf("\n===== AVANT TRI =====\n");
    init_algo(&pile_a, &pile_b);
//    print_manager(pile_a, pile_b);

    ft_pileclear(&pile_a);
    return (0);
}
