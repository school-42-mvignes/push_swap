/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_algo_fort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 15:49:34 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/31 16:27:11 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/********************************************************/
/********************************************************/
/********************************************************/
/********************************************************/
/********************************************************/
/********************************************************/


int find_max_in_b(t_pile *pile_b)
{
    t_pile  *tmp;
    int     max_index;

    if (!pile_b)
        return (-1);
    tmp = pile_b;
    max_index = tmp->index;
    while (tmp)
    {
        if (tmp->index > max_index)
            max_index = tmp->index;
        tmp = tmp->next;
    }
    return (max_index);
}

int get_position(t_pile *pile, int target_index)
{
    t_pile  *tmp;
    int     pos;

    tmp = pile;
    pos = 0;
    while (tmp)
    {
        if (tmp->index == target_index)
            return (pos);
        tmp = tmp->next;
        pos++;
    }
    return (-1);
}

void rotate_max_to_top(t_pile **pile_b)
{
    int max_index;
    int max_pos;
    int size;

    if (!*pile_b)
        return ;
    max_index = find_max_in_b(*pile_b);
    if ((*pile_b)->index == max_index)
        return ;
    max_pos = get_position(*pile_b, max_index);
    size = ft_pilesize(*pile_b);
    if (max_pos <= size / 2)
        while ((*pile_b)->index != max_index)
            rb(pile_b);
    else
        while ((*pile_b)->index != max_index)
            rrb(pile_b);
}

void rotate_chunk_to_bottom(t_pile **pile_b, int finished_chunk)
{
    t_pile  *tmp;
    int     count;

    if (!*pile_b)
        return ;
    
    // Compte combien d'éléments du chunk sont dans B
    tmp = *pile_b;
    count = 0;
    while (tmp)
    {
        if (tmp->chunk == finished_chunk)
            count++;
        tmp = tmp->next;
    }
    
    // Rotate count fois pour envoyer le chunk au fond
    while (count > 0)
    {
        rb(pile_b);
        count--;
    }
}

void deportation_to_b(t_pile **pile_a, t_pile **pile_b, int size)
{
    int nb_push;
    int push_chunk;

    nb_push = 0;
    push_chunk = 1;
    while (nb_push < size && *pile_a)
    {
        if ((*pile_a)->chunk == push_chunk)
        {
            pb(pile_a, pile_b);
            nb_push++;
        }
        else
            ra(pile_a);
        
        // Quand le chunk est terminé, ROTATE AU FOND
        if (!verif_chunk(*pile_a, push_chunk))
        {
            rotate_chunk_to_bottom(pile_b, push_chunk);
            push_chunk++;
        }
    }
}






/********************************************************/
/********************************************************/
/********************************************************/
/********************************************************/
/********************************************************/
/********************************************************/

/* // Trouve l'index du MAX dans B
static int find_max_index(t_pile *pile_b)
{
    t_pile *tmp;
    int max_index;

    if (!pile_b)
        return (-1);
    
    tmp = pile_b;
    max_index = tmp->index;
    
    while (tmp)
    {
        if (tmp->index > max_index)
            max_index = tmp->index;
        tmp = tmp->next;
    }
    return (max_index);
}


// Trouve la position (0, 1, 2...) d'un index dans B
static int position_of_index(t_pile *pile_b, int target_index)
{
    t_pile *tmp;
    int pos;

    tmp = pile_b;
    pos = 0;
    
    while (tmp)
    {
        if (tmp->index == target_index)
            return (pos);
        tmp = tmp->next;
        pos++;
    }
    return (-1);
}

void optimisation_push_b(t_pile **pile_a, t_pile **pile_b)
{
    int max_index;
    int max_pos;
    int size_b;

    pb(pile_a, pile_b);
    
    // Si B a moins de 2 éléments, rien à optimiser
    if (!*pile_b || !(*pile_b)->next)
        return;
    
    // Trouve l'index MAX de B
    max_index = find_max_index(*pile_b);
    
    // Trouve sa position actuelle
    max_pos = position_of_index(*pile_b, max_index);
    
    // Si MAX n'est pas en tête
    if (max_pos != 0)
    {
        size_b = ft_pilesize(*pile_b);
        
        // Choisir RB ou RRB selon la position
        if (max_pos <= size_b / 2)
        {
            // MAX est dans la moitié haute → RB
            while ((*pile_b)->index != max_index)
                rb(pile_b);
        }
        else
        {
            // MAX est dans la moitié basse → RRB
            while ((*pile_b)->index != max_index)
                rrb(pile_b);
        }
    }
}


void deportation_to_b(t_pile **pile_a, t_pile **pile_b, int size, int chunk_size)
{
    (void)chunk_size;
    int nb_push;
    int push_chunk;
    
    nb_push = 0;
    push_chunk = 1;
    while (nb_push < size && push_chunk <= (*pile_a)->chunk_nb)
    {
        if (!*pile_a)
            break;
        while (verif_chunk(*pile_a, push_chunk))
        {
            if (push_chunk == (*pile_a)->chunk)
            {
                optimisation_push_b(pile_a, pile_b);
                nb_push++;
            }
            else
                ra(pile_a);
        }
        push_chunk++;
    }
}
 */