/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.all.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 23:14:13 by vignesmatth       #+#    #+#             */
/*   Updated: 2025/12/27 10:24:12 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

#include <stdio.h>
#include <stdlib.h>
/*
   ___           _       __                     
  / _ \_   _ ___| |__   / _\_      ____ _ _ __  
 / /_)/ | | / __| '_ \  \ \\ \ /\ / / _` | '_ \ 
/ ___/| |_| \__ \ | | | _\ \\ V  V / (_| | |_) |
\/     \__,_|___/_| |_| \__/ \_/\_/ \__,_| .__/ 
                                         |_|    */
/*
 _ __ _____   _(_) __ _ _ __   ___  ___ 
| '_ ` _ \ \ / / |/ _` | '_ \ / _ \/ __|
| | | | | \ V /| | (_| | | | |  __/\__ \
|_| |_| |_|\_/ |_|\__, |_| |_|\___||___/
                  |___/                 */
// ========== CRÉATION DE PILE==========
t_pile  *create_pile(int ac, char **av, int *index)
{
    int     tmp_i;
    t_pile  *pile;
    t_pile  *new;

    pile = NULL;
    if (*index >= ac || (av[*index][0] == '-' && av[*index][1] == '\0'))
        return (NULL);
    
    while (*index < ac && !(av[*index][0] == '-' && av[*index][1] == '\0'))
    {
        tmp_i = atoi(av[*index]);
        new = ft_pilenew(tmp_i);
        new->next = pile;
        pile = new;
        (*index)++;
    }
    return (pile);
}

// ========== EXÉCUTER L'ACTION CHOISIE ==========
void    execute_action(int choix, t_pile **pile_a, t_pile **pile_b)
{
    if (choix == 10)
        pa(pile_a, pile_b);
    else if (choix == 11)
        pb(pile_a, pile_b);
    else if (choix == 20)
        ra(pile_a);
    else if (choix == 21)
        rb(pile_b);
    else if (choix == 22)
        rr(pile_a, pile_b);
    else if (choix == 30)
        rra(pile_a);
    else if (choix == 31)
        rrb(pile_b);
    else if (choix == 32)
        rrr(pile_a, pile_b);
    else
        printf("⚠️ Choix invalide !\n");
}

// ========== AFFICHAGE ==========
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
        printf("%ld\n", tmp->content);
        tmp = tmp->next;
    }
}

static void print_manager(t_pile *pile_a, t_pile *pile_b)
{
    printf("\n========== ÉTAT DES PILES ==========\n");
    printf("PILE A :\n");
    print_pile(pile_a);
    printf("\nPILE B :\n");
    print_pile(pile_b);
    printf("====================================\n\n");
}

// ========== MAIN AVEC BOUCLE DE TEST ==========
int main(int ac, char **av)
{
    int     index;
    int     choix;
    char    continuer;
    t_pile  *pile_a;
    t_pile  *pile_b;

    if (ac < 2)
    {
        printf("Usage: ./test 1 2 3 - 9 8 7\n");
        return (1);
    }

    // ========== INITIALISATION DES PILES ==========
    index = 1;
    pile_a = create_pile(ac, av, &index);
    
    if (index < ac && av[index][0] == '-' && av[index][1] == '\0')
        index++;
    
    pile_b = create_pile(ac, av, &index);

    // ========== BOUCLE DE TEST ==========
    continuer = 'o';
    while (continuer == 'o' || continuer == 'O')
    {
        printf("\n========== ÉTAT INITIAL ==========\n");
        print_manager(pile_a, pile_b);

        printf("Choisis une action :\n");
        printf("  pa = 10  |  pb = 11\n  ra = 20  |  rb = 21  |  rr = 22\n  rra = 30 |  rrb = 31 |  rrr = 32\nTon choix : ");
        if (scanf("%d", &choix) != 1)
        {
            printf("❌ Entrée invalide !\n");
            while (getchar() != '\n');  // Vider le buffer
            continue;
        }
        execute_action(choix, &pile_a, &pile_b);

        printf("\n========== APRÈS L'ACTION ==========\n");
        print_manager(pile_a, pile_b);

        printf("Continuer les tests ? (o/n) : ");
        scanf(" %c", &continuer);  // ← Espace avant %c pour ignorer '\n'
    }

    printf("\n✅ Fin des tests\n");
    return (0);
}

/* 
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
    while (tmp)
    {
        printf("%ld\n", tmp->content);
        tmp = tmp->next;
        count++;
    }
    if (count >= 10)
        printf("⚠️ BOUCLE DÉTECTÉE après 10 éléments\n"); 
}

void    execute_action(int choix, t_pile **pile_a, t_pile **pile_b)
{
    if (choix == 10)
        pa(pile_a, pile_b);
    else if (choix == 11)
        pb(pile_a, pile_b);
    else if (choix == 20)
        ra(pile_a);
    else if (choix == 21)
        rb(pile_b);
    else if (choix == 22)
        rr(pile_a, pile_b);
    else if (choix == 30)
        rra(pile_a);
    else if (choix == 31)
        rrb(pile_b);
    else if (choix == 32)
        rrr(pile_a, pile_b);
    else
        printf("⚠️ Choix invalide !\n");
}

static void    print_manager(t_pile *pile_a, t_pile *pile_b)
{
    printf("\n========== ÉTAT DES PILES ==========\n");
    printf("PILE A :\n");
    print_pile(pile_a);
    printf("\nPILE B :\n");
    print_pile(pile_b);
    printf("====================================\n\n");
}
void    create_pile(int ac, char **av, t_pile *pile_a, t_pile *pile_b, int index)
{
    int tmp_i;
    t_pile  *new;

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
}

*********TEST-PUSH**********
int main(int ac, char **av)
{
    int     index;
    t_pile  *pile_a;
    t_pile  *pile_b;
    int     fonction;

    pile_a = NULL;
    pile_b = NULL;
    index = 1;
    create_pile(ac, *av, pile_a, pile_b, index);    //Créer les piles depuis le ./a.out
    printf("PRINT PILE AVANT FONCTION\n");
    print_manager(pile_a, pile_b);                  //Ecrit les piles
    printf("Choisi un nombre parmis pour choisir ta fonction :\npa = 10, pb = 11, ra = 20, rb = 21, rr = 22, rra = 30, ");
    scanf("%d", &fonction);                         //Prend un nombre pour execute une action
    execute_action(*pile_a, *pile_b, fonction);                       //Execute l'action du nombre choisi
    printf("PRINT PILE APRES FONCTION\n");
    print_manager(pile_a, pile_b);                  //Ecrit les piles
} */
