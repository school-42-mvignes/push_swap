/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_check_error.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 16:56:04 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/18 22:36:56 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*****************/
/**Fonctionement**/
/*****************/

// Il faut que cela fonctionne quand on utilise plusieurs chaine d'arguement (int comme char *)
// Il faut pas que cela fonctionne quand :
// S'il y a des doublons
// S'il y a un argument vierge
// S'il y a un charactere
// S'il essaie de depasser le int min ou max

#include "push_swap.h"

int	error_boublon(pile *pile_a)
{
	static int	**check;
	int			i;

	while (pile_a)
	{
		i = 0;
		while (check[i])
		{
			// manque de concentration. trouver comment l'ecrire
		}
		
	}
}

int	error_limits(pile *pile_a)
{
	int	error;
	int	len;
	
	error = 0;
	len = ft_pilesize(pile_a);
	while (pile_a)
	{
		if (pile_a->content > INT_MIN && pile_a->content < INT_MAX)
			error++;
	}
	if (error != error)
		return(1);
	return(0);
}

int	error_char(pile *pile_a)
{
}

int	manager_error(pile **pile_a)
{
	int	error;

	error = 0;
	while (*pile_a)
	{
		error += error_char(pile_a);
		error += error_limits(pile_a);
		error += error_boublon(pile_a);
	}
	return (error);
}
