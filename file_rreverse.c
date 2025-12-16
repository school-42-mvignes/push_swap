/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_rreverse.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 06:43:05 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/16 17:25:13 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void	ft_rra(t_list *pile_a)
{
	t_list	*new_start;
	t_list	*new_end;
	
	new_start = pile_a->preview;
	new_end = pile_a->preview->preview;
	while (pile_a->preview == new_end)
		pile_a = pile_a->preview;
}

void	ft_rrb(t_list *pile_b)
{
	t_list	*new_start;
	t_list	*new_end;
	
	new_start = pile_b->preview;
	new_end = pile_b->preview->preview;
	while (pile_b->preview == new_end)
		pile_b = pile_b->preview;
}

void	ft_rrr(t_list *pile_a, t_list *pile_b)
{
	t_list	*new_start;
	t_list	*new_end;
	
	new_start = pile_a->preview;
	new_end = pile_a->preview->preview;
	while (pile_a->preview == new_end)
		pile_a = pile_a->preview;
/******************************************/
	new_start = pile_b->preview;
	new_end = pile_b->preview->preview;
	while (pile_b->preview == new_end)
		pile_b = pile_b->preview;
}
