/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_main.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 14:01:44 by mvignes           #+#    #+#             */
/*   Updated: 2026/01/01 14:40:38 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/*****************/
/**Fonctionement**/
/*****************/

// Il faut que cela fonctionne quand on utilise plusieurs chaine d'arguement (int comme char *)
// Il faut pas que cela fonctionne quand :
// S'il y a des doublons
// S'il y a un argument vierge
// S'il y a un charactere
// S'il essaie de depasser le int min ou max
/* t_pile	*ft_mercato(t_pile **pile_a, char *av)
{
	char	**tab;
	int		i;
	int		tmp;
	t_pile	*new;

	i = 0;
	tab = ft_split(av, ' ');
	while (tab[i])
	{
		if (check_is_number(tab[i]))
			red_alert(pile_a);
		tmp = ft_atoi(tab[i]);
		if (!tab[i])
			red_alert(pile_a);
		new = ft_pilenew(tmp);
		new->next = (*pile_a);
		(*pile_a) = new;
		if (manager_error(*pile_a))
			red_alert(pile_a);
		free(tab[i]);
		i++;
	}
	free(tab);
	return (*pile_a);
} */


/*****************PRINT-PILE*****************/
static void print_pile(t_pile *pile_x)
{
    t_pile *tmp;

    if (!pile_x)
    {
        printf("  (vide)\n");
        return;
    }
    tmp = pile_x;
    while (tmp)
    {
        printf("content: %ld, index: %d, chunk: %d/%d (size: %d)\n", tmp->content, 
               tmp->index, tmp->chunk, tmp->chunk_max, tmp->chunk_size);
        tmp = tmp->next;
    }
}

/*****************PRINT-PILE*****************/
void print_manager(t_pile *pile_a, t_pile *pile_b)
{
    printf("\n========== ÉTAT DES PILES ==========\n");
    printf("PILE A :\n");
    print_pile(pile_a);
    printf("\nPILE B :\n");
    print_pile(pile_b);
    printf("====================================\n\n");
}

/*****************INITIALISE-PILE*****************/
static int	init_piles(t_pile **pile_a, t_pile **pile_b, int ac, char **av)
{
    int i;
	*pile_a = NULL;
    *pile_b = NULL;
	
	i = 1;
    while (i < ac)
    {
        *pile_a = ft_mercato(pile_a, av[i]);
        if (!*pile_a)
            return (0);
        i++;
    }
    if (manager_error(*pile_a))
    {
		write(2, "Error\n", 6);
        ft_pileclear(pile_a);
        return (0);
    }
	if (ft_pilesize(*pile_a) < 2)
		return (0);
    return (1);
}

/*****************MAIN**************c'est ce main a reprendre***/
int main(int ac, char *av[])
{
    t_pile *pile_a;
    t_pile *pile_b;

    if (ac < 2 || av[1][0] == '\0')
        return (0);
    if (!init_piles(&pile_a, &pile_b, ac, av))
        return (0);
//    printf("\n===== AVANT TRI =====\n");
    pile_a = init_algo(&pile_a, &pile_b);
//    print_manager(pile_a, pile_b);

    ft_pileclear(&pile_a);
    return (0);
}

/* int main(int ac, char *av[])
{
    t_pile *pile_a;
    t_pile *pile_b;

    printf("=== DÉBUT MAIN ===\n");
    
    if (ac < 2 || av[1][0] == '\0')
        return (0);
    
    printf("=== AVANT init_piles ===\n");
    if (!init_piles(&pile_a, &pile_b, ac, av))
    {
        printf("init_piles a échoué\n");
        return (0);
    }
    printf("=== APRÈS init_piles ===\n");
    printf("pile_a = %p\n", (void *)pile_a);
    printf("pile_b = %p\n", (void *)pile_b);
    
    printf("=== AVANT init_algo ===\n");
    pile_a = init_algo(&pile_a, &pile_b);
    printf("=== APRÈS init_algo ===\n");
    
    print_manager(pile_a, pile_b);
    ft_pileclear(&pile_a);
    return (1);
} */


/*****************MAIN*****************/
/* int main(int ac, char **av)
{
    t_pile *pile_a;
    t_pile *pile_b;
    int    i;

    if (ac < 2)
        return (1);
    pile_a = NULL;
    pile_b = NULL;
    i = 1;
    while (i < ac)
    {
        ft_mercato(&pile_a, av[i]);
		if (!pile_a)
            return (1);
        i++;
    }
	if (manager_error(pile_a))
	{
   		ft_putstr_fd("Error\n", 2);
    	ft_pileclear(&pile_a);
    	return (1);
	}
    print_manager(pile_a, pile_b);
    ft_pileclear(&pile_a);
    return (0);
} */


/* int main(int ac, char *av[])
{
    t_pile  *pile_a;
	t_pile  *pile_b;
    int     i;

    pile_a = NULL;
	pile_b = NULL;
    
    if (ac > 1)
    {
        i = 1;
        while (i < ac)
        {
            pile_a = ft_mercato(&pile_a, av[i]);
            i++;
        }
    }
    else
        return (1);
	print_manager(pile_a, pile_b);
    return (0);
} */

/*
int	main(int ac, char *av[])
{
	t_pile	**head_a;
	int		extrac;

	head_a = ft_pilenew(0);
	if (ac > 1)
	{
		extrac = 0;
		while (ac > extrac)
		{
			*head_a = ft_mercato(*head_a, av[extrac]);
			extrac++;
		}
	}
	else
		return(1);
	t_pile	*pile_a;
	pile_a = *head_a;
	while (pile_a)
	{
		printf("%d", pile_a->content);
		pile_a = pile_a->next;
	}*/
/*	t_pile	*oui;
	int	sizepile = ft_pilesize(pile_a);
 	while (sizepile > 0)
	{
		oui = pile_a->next;
		pile_a->content = NULL;
		free(pile_a->content);
		free(pile_a);
		pile_a = oui;
		sizepile--;
	}
}
 */