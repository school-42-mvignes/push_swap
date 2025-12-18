/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_fonction_pile.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 18:19:44 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/18 22:37:00 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

pile	*ft_pilelast(pile *pile_x)
{
	if (!pile_x)
		return (NULL);
	while (pile_x->next)
		pile_x = pile_x->next;
	return (pile_x);
}

pile	*ft_pilenew(int content)
{
	pile	*element;

	element = malloc(sizeof(pile));
	if (!element)
		return (0);
	element->content = content;
	element->next = 0;
	return (element);
}

void	ft_pileadd_back(pile *pile_x, pile *new)
{
	pile	*last;
	pile	*first;

	if (!pile_x || !new)
		return ;
	if (!pile_x)
	{
		pile_x = new;
		return ;
	}
	first = pile_x;
	last = ft_pilelast(pile_x);
	last->next = new;
	new->preview = last;
}

int	ft_pilesize(pile *pile_x)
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