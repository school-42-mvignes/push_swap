/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_push.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:43:13 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/16 17:11:02 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void	ft_pa(t_list *pile_a, t_list *pile_b)
{
	t_list	*tmp;
	
	tmp = pile_a;
	pile_a = pile_a->next;
	tmp->next = pile_b;
	pile_b = tmp;
}

void	ft_pb(t_list *pile_a, t_list *pile_b)
{
	t_list	*tmp;

	tmp = pile_b;
	pile_b = pile_b->next;
	tmp->next = pile_a;
	pile_a = tmp;
}
