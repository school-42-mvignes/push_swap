/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_check_error.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 16:56:04 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/18 18:59:41 by mvignes          ###   ########.fr       */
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

int	error_boublon(pile pile_a)
{
}

int	error_limits(pile pile_a)
{
}

int	error_char(pile pile_a)
{
}

int	manager_error(pile pile_a)
{
	int	error;

	error = 0;
	error += error_char(pile_a);
	error += error_limits(pile_a);
	error += error_boublon(pile_a);
	return (error);
}
