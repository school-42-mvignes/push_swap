/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_opération.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 11:22:42 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/26 16:29:40 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../push_swap.h"

/*test opération{} */
/* void    test_s()
{} */

/*********TEST-SWAP**********/
/*
int main(int ac, char **av)
{
    int index;
    int tmp_i;
    t_pile  *pile_a;
    t_pile  *new;

    pile_a = NULL;
    index = 1;
    while (index < ac)
    {
        tmp_i = atoi(av[index]);
        new = ft_pilenew(tmp_i);
		new->next = pile_a;
		pile_a = new;
        index++;
    }
    printf("\nPRINT AVANT FONCTION :\n");
    t_pile  *tmp;
    tmp = pile_a;
    while (tmp)
    {
        printf("%ld\n", tmp->content);
        tmp = tmp->next;
    }
    printf("\nPRINT APRES FONCTION :\n");
    ft_sa(&pile_a);
    tmp = pile_a;
    int count = 0;
    while (tmp && count < 10)
    {
        printf("%ld\n", tmp->content);
        tmp = tmp->next;
        count++;
    }
    if (count >= 10)
        printf("⚠️ BOUCLE DÉTECTÉE après 10 éléments\n");
}*/

/*********TEST-RETATE**********/
/* int main(int ac, char **av)
{
    int index;
    int tmp_i;
    t_pile  *pile_a;
    t_pile  *new;

    pile_a = NULL;
    index = 1;
    while (index < ac)
    {
        tmp_i = atoi(av[index]);
        new = ft_pilenew(tmp_i);
		new->next = pile_a;
		pile_a = new;
        index++;
    }
    printf("\nPRINT AVANT FONCTION :\n");
    t_pile  *tmp;
    tmp = pile_a;
    while (tmp)
    {
        printf("%ld\n", tmp->content);
        tmp = tmp->next;
    }
    printf("\nPRINT APRES FONCTION :\n");
    ra(&pile_a);
    tmp = pile_a;
    int count = 0;
    while (tmp && count < 10)
    {
        printf("%ld\n", tmp->content);
        tmp = tmp->next;
        count++;
    }
    if (count >= 10)
        printf("⚠️ BOUCLE DÉTECTÉE après 10 éléments\n");
} */

/*********TEST-RETATE-REVERSE**********/
/* int main(int ac, char **av)
{
    int index;
    int tmp_i;
    t_pile  *pile_a;
    t_pile  *new;

    pile_a = NULL;
    index = 1;
    while (index < ac)
    {
        tmp_i = atoi(av[index]);
        new = ft_pilenew(tmp_i);
		new->next = pile_a;
		pile_a = new;
        index++;
    }
    printf("\nPRINT AVANT FONCTION :\n");
    t_pile  *tmp;
    tmp = pile_a;
    while (tmp)
    {
        printf("%ld\n", tmp->content);
        tmp = tmp->next;
    }
    printf("\nPRINT APRES FONCTION :\n");
    rra(&pile_a);
    tmp = pile_a;
    int count = 0;
    while (tmp && count < 10)
    {
        printf("%ld\n", tmp->content);
        tmp = tmp->next;
        count++;
    }
    if (count >= 10)
        printf("⚠️ BOUCLE DÉTECTÉE après 10 éléments\n");
 }*/

/* {} */
static void    print_pile(t_pile *pile_x)
{   
    t_pile  *tmp;
    int     count;

    if (!pile_x)
    {
        printf("  (vide)\n");
        return;
    }
    tmp = pile_x;
    count = 0;
    while (tmp && count < 10)
    {
        printf("%ld\n", tmp->content);
        tmp = tmp->next;
        count++;
    }
    if (count >= 10)
        printf("⚠️ BOUCLE DÉTECTÉE après 10 éléments\n");
}

static void    print_manager(t_pile *pile_a, t_pile *pile_b)
{
    printf("PRINT PILE AVANT FONCTION\n");
    printf("PILE A :\n");
    print_pile(pile_a);
    printf("PILE B :\n");
    print_pile(pile_b);
    pb(&pile_a, &pile_b); // <--- fonction a changer pour tester correctement
    printf("PRINT PILE APRES FONCTION\n");
    printf("PILE A :\n");
    print_pile(pile_a);
    printf("PILE B :\n");
    print_pile(pile_b);
}

/*********TEST-PUSH**********/
int main(int ac, char **av)
{
    int index;
    int tmp_i;
    t_pile  *pile_a;
    t_pile  *pile_b;
    t_pile  *new;

    pile_a = NULL;
    pile_b = NULL;
    index = 1;
    while (index < ac && !(av[index][0] == '-' && av[index][1] == '\0'))
    {
        tmp_i = atoi(av[index]);
        new = ft_pilenew(tmp_i);
    	new->next = pile_a;
		pile_a = new;
        index++;
    }
    if ((av[index][0] == '-' && av[index][1] == '\0'))
        index++;
    while (index < ac)
    {
        tmp_i = atoi(av[index]);
        new = ft_pilenew(tmp_i);
	   	new->next = pile_b;
		pile_b = new;
        index++;
    }
    print_manager(pile_a, pile_b);
}