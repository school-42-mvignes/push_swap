/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_chunk.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/31 16:15:36 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/31 18:06:55 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void chunk_replace(t_pile *pile_a, int value, int i, int nb_chunk)
{
    t_pile *tmp;

    tmp = pile_a;
    while (tmp)
    {
        if (tmp->index == i)
            break ;
        tmp = tmp->next;
    }
    if (!tmp)
        return ;
    tmp->chunk = value;
    tmp->chunk_nb = nb_chunk;
}

static int get_chunk_number(int index, int chunk_size)
{
    return ((index / chunk_size) + 1);
}

int add_chunk(t_pile *pile_a, int size)
{
    int nb_chunks;
    int chunk_size;
    int i;

    nb_chunks = calcul_racine_carre(size);
    chunk_size = (size + nb_chunks - 1) / nb_chunks;
    i = 0;
    while (i < size)
    {
        chunk_replace(pile_a, get_chunk_number(i, chunk_size), i, nb_chunks);
        i++;
    }
//    printf("***********chunk size %d, chunk nb %d\n", chunk_size, nb_chunks);
    return (chunk_size);
}

int verif_chunk(t_pile *pile_a, int push_chunk)
{
    t_pile  *tmp;

    if (!pile_a)
        return(0);
    tmp = pile_a;
    while (tmp)
    {
        if (tmp->chunk == push_chunk)
            return (1);
        tmp = tmp->next;
    }
    return (0);
}
