/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_fonction_pile.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 18:19:44 by mvignes           #+#    #+#             */
/*   Updated: 2026/01/01 12:11:02 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_pile	*ft_pilelast(t_pile *pile_x)
{
	if (!pile_x)
		return (NULL);
	while (pile_x->next)
		pile_x = pile_x->next;
	return (pile_x);
}

t_pile	*ft_pilenew(int content)
{
	t_pile	*element;

	element = malloc(sizeof(t_pile));
	if (!element)
		return (0);
	element->content = content;
	element->index = -1;
	element->chunk_max = -1;
	element->chunk_size = -1;
	element->chunk = -1;
	element->next = 0;
	return (element);
}

int	ft_pilesize(t_pile *pile_x)
{
	int	i;

	i = 0;
	while (pile_x)
	{
		i++;
		pile_x = pile_x->next;
	}
	return (i);
}

void ft_pileclear(t_pile **pile_x)
{
    t_pile *tmp;

    if (!pile_x)  // ← Sécurité si on passe NULL
        return;

    while (*pile_x)
    {
        tmp = (*pile_x)->next;  // ← Sauvegarder le suivant
        free(*pile_x);          // ← Libérer le nœud actuel
        *pile_x = tmp;          // ← Avancer dans la liste
    }
}
void	ft_piletadd_back(t_pile **pile_x, t_pile *new)
{
	t_pile	*last;

	if (!pile_x || !new)
		return ;
	if (!*pile_x)
	{
		*pile_x = new;
		return ;
	}
	last = *pile_x;
	while (last->next)
		last = last->next;
	last->next = new;
}
