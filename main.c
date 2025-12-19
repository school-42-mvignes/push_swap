/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 14:01:44 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/19 17:11:26 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*****************/
/**Fonctionement**/
/*****************/

// Il faut que cela fonctionne quand on utilise plusieurs chaine d'arguement (int comme char *)
// Il faut pas que cela fonctionne quand :
// S'il y a des doublons
// S'il y a un argument vierge
// S'il y a un charactere
// S'il essaie de depasser le int min ou max
t_pile	*ft_mercato(t_pile **pile_a, char *av)
{
	char	**tab;
	int		i;
	int		tmp;
	t_pile	*new;

	i = 0;
	tab = ft_split(av, ' ');
	while (tab[i])
	{
		tmp = ft_atoi(tab[i]);
		// pile_a->content = tmp;
		new = ft_pilenew(tmp);
		new->next = (*pile_a);
		(*pile_a) = new;
		i++;
	}
	return (*pile_a);
}

int	main(int ac, char *av[])
{
	t_pile	**head_a;
	int		extrac;

	head_a = ft_pilenew(0);
	if (ac > 1)
	{
		extrac = 0;
		while (ac > extrac)
		{
			*head_a = ft_mercato(*head_a, av[extrac]);
			extrac++;
		}
	}
	else
		return(1);
	/*********************PARTIE_TEST***********************/
	t_pile	*pile_a;
	pile_a = *head_a;
	while (pile_a)
	{
		printf("%d", pile_a->content);
		pile_a = pile_a->next;
	}
/*	t_pile	*oui;
	int	sizepile = ft_pilesize(pile_a);
 	while (sizepile > 0)
	{
		oui = pile_a->next;
		pile_a->content = NULL;
		free(pile_a->content);
		free(pile_a);
		pile_a = oui;
		sizepile--;
	} */
}
