/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_chunk.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/31 16:15:36 by vignesmatth       #+#    #+#             */
/*   Updated: 2026/01/01 15:20:19 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"



void chunk_replace(t_pile *pile_a, int chunk_num, int index, int nb_chunks, int chunk_size)
{
    t_pile *tmp;

    tmp = pile_a;
    while (tmp)
    {
        if (tmp->index == index)
            break ;
        tmp = tmp->next;
    }
    if (!tmp)
        return ;
    tmp->chunk = chunk_num;
    tmp->chunk_max = nb_chunks;
    tmp->chunk_size = chunk_size;
}

void add_chunk(t_pile *pile_a, int size)
{
    t_pile  *tmp;
    int     chunk_size;
    int     chunk_max;
    int     elem_per_chunk;

    tmp = pile_a;
    chunk_size = calcul_racine_carre(size);
    chunk_max = (size + chunk_size - 1) / chunk_size;
    elem_per_chunk = (size + chunk_max - 1) / chunk_max;
    while (tmp)
    {
        tmp->chunk = (tmp->index / elem_per_chunk) + 1;
        if (tmp->chunk > chunk_max)
            tmp->chunk = chunk_max;
        tmp->chunk_max = chunk_max;
        tmp->chunk_size = chunk_size;
        tmp = tmp->next;
    }
}

int verif_chunk(t_pile *pile_a, int push_chunk)
{
    t_pile *tmp;

    if (!pile_a)
        return (0);
    
    tmp = pile_a;
    while (tmp)
    {
        if (tmp->chunk == push_chunk)
            return (1);
        tmp = tmp->next;
    }
    return (0);
}

int    nombre_chunk(int size)
{
    int nb_chunks;

    if (size <= 100)
        nb_chunks = 10;
    else if (size <= 500)
        nb_chunks = 20;
    else
        nb_chunks = 20;
    return (nb_chunks);
}

int calcul_racine_carre(int n)
{
    int i;

    if (n <= 0)
        return (0);
    i = 1;
    while (i * i < n)
        i++;
    return (i);
}
