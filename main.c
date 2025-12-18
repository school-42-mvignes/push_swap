/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 14:01:44 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/18 22:33:57 by vignesmatth      ###   ########.fr       */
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
pile	*ft_mercato(pile *pile_a, char *av)
{
	char	**tab;
	int		i;
	int		tmp;
	pile	*new;

	i = 0;
	pile_a = ft_pilelast(pile_a);
	tab = ft_split(av, ' ');
	while (tab[i])
	{
		tmp = ft_atoi(tab[i]);
		// pile_a->content = tmp;
		new = ft_pilenew(tmp);
		ft_pileadd_back(pile_a, new);
		pile_a = pile_a->next;
		i++;
	}
	return (pile_a);
}

int	main(int ac, char *av[])
{
	pile	*start;
	pile	*pile_a;
	int		extrac;

	start = pile_a;
	if (ac > 1)
	{
		extrac = 0;
		while (ac > extrac)
		{
			ft_mercato(pile_a, av[extrac]);
			extrac++;
		}
	}
	else
		return(1);
	/*********************PARTIE_TEST***********************/
	pile_a = start;
	while (pile_a)
	{
		printf("%d", pile_a->content);
		pile_a = pile_a->next;
	}
}
