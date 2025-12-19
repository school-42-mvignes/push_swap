/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 14:01:44 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/19 14:02:21 by mvignes          ###   ########.fr       */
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
t_pile	*ft_mercato(t_pile *pile_a, char *av)
{
	char	**tab;
	int		i;
	int		tmp;
	t_pile	*new;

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
	t_pile	*head_a;
	int		extrac;

	head_a = ft_pilenew(0);
	if (ac > 1)
	{
		extrac = 0;
		while (ac > extrac)
		{
			head_a = ft_mercato(head_a, av[extrac]);
			extrac++;
		}
	}
	else
		return(1);
	/*********************PARTIE_TEST***********************/
	t_pile	*pile_a;
	pile_a = head_a;
	while (pile_a)
	{
		printf("%d", pile_a->content);
		pile_a = pile_a->next;
	}
}
