/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_fonction_pile.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 18:19:44 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/19 13:58:00 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	element->next = 0;
	return (element);
}

void	ft_pileadd_back(t_pile *pile_x, t_pile *new)
{
	t_pile	*last;
	t_pile	*first;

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