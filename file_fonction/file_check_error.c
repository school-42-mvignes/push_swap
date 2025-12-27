/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_check_error.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 16:56:04 by mvignes           #+#    #+#             */
/*   Updated: 2025/12/27 12:29:19 by vignesmatth      ###   ########.fr       */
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

#include "../push_swap.h"

/* int	error_boublon(t_pile *pile_a)
{
    t_pile	*index;
    t_pile	*check;

    index = pile_a;
    while (index)
    {
        check = index->next;  // Compare avec les suivants
        while (check)
        {
            if (index->content == check->content)
                return (1);  // Doublon trouvé
            check = check->next;
        }
        index = index->next;
    }
    return (0);  // Pas doublon
} */

/*
int	error_boublon(t_pile **pile_a)
{
    int		*check;
    int		size;
    t_pile	*tmp;
    int		i;

    size = 0;
    tmp = pile_a;
    while (tmp)
    {
        size++;
        tmp = tmp->next;
    }
    check = malloc(sizeof(int) * size);
    if (!check)
        return (NULL);
    i = 0;
    tmp = pile_a;
    while (tmp)
    {
        check[i] = tmp->content;
        tmp = tmp->next;
        i++;
    }
    return (check);
}*/

/* int	error_limits(t_pile **pile_a)
{
		if ((*pile_a)->content > INT_MIN && (*pile_a)->content < INT_MAX)
			return(1);
	return(0);
} */

/* int	error_char(t_pile **pile_a)
{
	if (!((*pile_a)->content <= '0') && !((*pile_a)->content >= '9'))
		return(1);
	return(0);
} */

t_pile *red_alert(t_pile **pile_a)
{
    write(2, "Error\n", 6);
    ft_pileclear(pile_a);
    return (NULL);
}

t_pile *free_and_exit(t_pile **pile_a, char **tab)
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
	//error doublon
    t_pile	*index;
    t_pile	*check;

    if (!pile_a) 
        return (0);
    index = pile_a;
    while (index)
    {
        check = index->next;  // Compare avec les suivants
        while (check)
        {
            if (index->content == check->content)
                return (1);  // Doublon trouvé
            check = check->next;
        }
        index = index->next;
    }
	return(0);
}

/* void    plombier(t_pile pile_a)
{
    while (pile_a)
    {
        free(pile_a->content);
        free(pile_a);
    }
} */