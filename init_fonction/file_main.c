/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_main.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 14:01:44 by mvignes           #+#    #+#             */
/*   Updated: 2026/01/27 15:10:37 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_valid_space(char *av)
{
	int	i;

	i = 0;
	while (av[i] == 32 || (av[i] >= 9 && av[i] <= 13))
		i++;
	if (av[i] == '\0')
		return (1);
	return (0);
}

static int	init_piles(t_pile **pile_a, t_pile **pile_b, int ac, char **av)
{
	int	i;

	*pile_a = NULL;
	*pile_b = NULL;
	i = 1;
	while (i < ac)
	{
		if (is_valid_space(av[i]))
			i++;
		else
		{
			*pile_a = ft_mercato(pile_a, av[i++]);
			if (!*pile_a)
				return (0);
		}
	}
	if (manager_error(*pile_a))
	{
		write(2, "Error\n", 6);
		ft_pileclear(pile_a);
		return (0);
	}
	if (ft_pilesize(*pile_a) < 1)
		return (0);
	return (1);
}

int	main(int ac, char *av[])
{
	t_pile	*pile_a;
	t_pile	*pile_b;

	if (ac < 2 || av[1][0] == '\0')
		return (0);
	if (!init_piles(&pile_a, &pile_b, ac, av))
		return (0);
	if (!check_good_pile(pile_a))
		init_algo(&pile_a, &pile_b);
	ft_pileclear(&pile_a);
	return (0);
}
