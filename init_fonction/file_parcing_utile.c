/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_parcing_utile.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 15:46:38 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/27 13:15:35 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void free_tab(char **tab)
{
    int i;

    if (!tab)
        return;
    i = 0;
    while (tab[i])
    {
        free(tab[i]);
        i++;
    }
    free(tab);
}

int selection_and_add(t_pile **pile_a, char *str)
{
    long    value;
    int     i;
    t_pile  *new;

    if (!str || check_is_number(str))
        return (0);
    i = 0;
    value = ft_atoi(str);
    if (value == 0)
    {
        while (str[i] == '0')
            i++;
        if (str[i] != '\0')
            return (0);
    }
    if (value < INT_MIN || value > INT_MAX)
        return (0);
    new = ft_pilenew((int)value);
    if (!new)
        return (0);
    new->next = *pile_a;
    *pile_a = new;
    return (1);
}

t_pile *ft_mercato(t_pile **pile_a, char *av)
{
    char    **tab;
    int     i;

    if (!av || av[0] == '\0')
        return(red_alert(pile_a));
    tab = ft_split(av, ' ');
    if (!tab)
        return(red_alert(pile_a));
    i = 0;
    while (tab[i])
    {
        if (!selection_and_add(pile_a, tab[i]))
            return (free_and_exit(pile_a, tab));
        i++;
    }
    free_tab(tab);
    return (*pile_a);
}
