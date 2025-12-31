/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_algo_faible.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 18:07:53 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/31 16:27:06 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
