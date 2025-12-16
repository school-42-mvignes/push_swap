/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:43:08 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/16 17:20:34 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

t_list	ft_ra(t_list *pile_a)
{
	t_list	*new_start;
	t_list	*new_end;
	
	new_start = pile_a->next;
	new_end = pile_a;
	while (pile_a->next == new_end)
		pile_a = pile_a->next;
}

t_list	ft_rb(t_list *pile_b)
{
	t_list	*new_start;
	t_list	*new_end;
	
	new_start = pile_b->next;
	new_end = pile_b;
	while (pile_b->next == new_end)
		pile_b = pile_b->next;
}

t_list	ft_rr(t_list *pile_a, t_list *pile_b)
{
	t_list	*new_start;
	t_list	*new_end;
	
	new_start = pile_a->next;
	new_end = pile_a;
	while (pile_a->next == new_end)
		pile_a = pile_a->next;
/************************************ */
	new_start = pile_b->next;
	new_end = pile_b;
	while (pile_b->next == new_end)
		pile_b = pile_b->next;
}
