/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_check_error.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 16:56:04 by mvignes           #+#    #+#             */
/*   Updated: 2026/01/22 11:25:21 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_pile	*red_alert(t_pile **pile_a)
{
	write(2, "Error\n", 6);
	ft_pileclear(pile_a);
	return (NULL);
}

t_pile	*free_and_exit(t_pile **pile_a, char **tab)
{
	free_tab(tab);
	return (red_alert(pile_a));
}

int	check_is_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0' || str[i])
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	manager_error(t_pile *pile_a)
{
	t_pile	*index;
	t_pile	*check;

	if (!pile_a)
		return (0);
	index = pile_a;
	while (index)
	{
		check = index->next;
		while (check)
		{
			if (index->content == check->content)
				return (1);
			check = check->next;
		}
		index = index->next;
	}
	return (0);
}
