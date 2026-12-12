# push_swap

Programme en C qui trie une pile d'entiers avec deux piles et onze opérations imposées, en affichant la suite d'opérations la plus courte possible (projet de l'école 42).
J'utilise un tri par chunks sur des listes chaînées : 100 valeurs sont triées en 605 opérations en moyenne, 500 valeurs en 5 693.

![Tri de 100 valeurs](assets/tri_100.gif)

*Les 586 opérations que mon programme affiche pour 100 valeurs mélangées, rejouées une à une. La longueur et la couleur d'une barre donnent la valeur.*

## Sommaire

- [Le problème](#le-problème)
- [Fonctionnalités](#fonctionnalités)
- [Installation](#installation)
- [Utilisation](#utilisation)
- [Opérations](#opérations)
- [Démonstration](#démonstration)
- [Algorithme](#algorithme)
- [Résultats mesurés](#résultats-mesurés)
- [Choix techniques](#choix-techniques)
- [Défauts connus et leur cause](#défauts-connus-et-leur-cause)
- [Structure du projet](#structure-du-projet)
- [Ressources](#ressources)
- [Auteur](#auteur)

## Le problème

Au départ, la pile A contient des entiers dans le désordre et la pile B est vide. À la fin, A doit être triée (le plus petit en haut) et B vide. On n'a le droit qu'aux onze opérations du sujet, et la note dépend du nombre d'opérations affichées : moins il y en a, mieux c'est.

## Fonctionnalités

- Tri de n'importe quelle quantité d'entiers avec les onze opérations du sujet.
- Tris dédiés pour 2, 3, 4 et 5 valeurs (2 opérations au pire pour 3 valeurs, 10 pour 5).
- Tri par chunks pour les listes plus longues.
- Les nombres peuvent être donnés en arguments séparés, dans une seule chaîne, ou les deux mélangés : `./push_swap 3 "2 1" 4`.
- N'importe quel espace blanc sépare les nombres (espace, tabulation…), et un argument qui ne contient que des espaces est ignoré.
- `Error` sur la sortie d'erreur pour un doublon, un caractère qui n'est pas un chiffre, ou une valeur hors des limites d'un `int`.
- Rien n'est affiché si la pile est déjà triée.
- Aucune fuite mémoire, y compris dans les cas d'erreur (vérifié avec valgrind).

## Installation

Le projet n'a besoin que de `make` et d'un compilateur C. Ma libft est incluse dans le dépôt.

```sh
git clone https://github.com/school-42-mvignes/push_swap.git
cd push_swap
make
```

Sur une machine Linux où `cc` est un gcc récent, la libft ne compile pas telle quelle (voir [Défauts connus](#défauts-connus-et-leur-cause)). Dans ce cas :

```sh
make CC=clang
```

| Commande | Effet |
|---|---|
| `make` | compile les quatre bibliothèques puis `push_swap` |
| `make clean` | supprime les `.o` |
| `make fclean` | supprime les `.o`, les `.a` et l'exécutable |
| `make re` | recompile tout |

## Utilisation

```sh
$ ./push_swap 4 67 3 87 23
pb
ra
pb
ra
ra
rra
pa
pa
sa
```

Compter les opérations pour 100 valeurs aléatoires (`shuf` est disponible sous Linux) :

```sh
ARG=$(seq 1 100 | shuf | tr '\n' ' '); ./push_swap $ARG | wc -l
```

Vérifier le tri avec le checker fourni par 42 (il n'est pas dans le dépôt) :

```sh
ARG=$(seq 1 500 | shuf | tr '\n' ' '); ./push_swap $ARG | ./checker_linux $ARG
```

Cas d'erreur :

```sh
$ ./push_swap 1 2 deux
Error
$ ./push_swap 1 2 2
Error
$ ./push_swap 2147483648 1
Error
```

## Opérations

| Opération | Effet |
|---|---|
| `sa` / `sb` | échange les deux premiers éléments de A / de B |
| `ss` | `sa` et `sb` en même temps |
| `pa` / `pb` | déplace le premier élément de B vers A / de A vers B |
| `ra` / `rb` | décale A / B vers le haut : le premier élément devient le dernier |
| `rr` | `ra` et `rb` en même temps |
| `rra` / `rrb` | décale A / B vers le bas : le dernier élément devient le premier |
| `rrr` | `rra` et `rrb` en même temps |

Les onze opérations sont codées. Mon algorithme n'en utilise que sept : `sa`, `pa`, `pb`, `ra`, `rb`, `rra` et `rrb`.

## Démonstration

![Compilation, tri et cas d'erreur dans le terminal](assets/terminal.gif)

*Compilation, tri de cinq valeurs, nombre d'opérations pour 100 puis 500 valeurs aléatoires, et deux cas d'erreur.*

L'animation en haut de page n'est pas produite par `push_swap` lui-même : c'est sa sortie réelle, rejouée opération par opération par un petit script de visualisation qui n'est pas dans le dépôt.

## Algorithme

### 1. Indexation

Chaque valeur reçoit son rang dans la liste triée : `0` pour la plus petite, `n - 1` pour la plus grande (`add_index`). Tout le reste de l'algorithme travaille sur ces rangs et plus sur les valeurs, ce qui rend le tri indépendant des nombres donnés : `-2147483648 5 900` se trie exactement comme `0 1 2`.

### 2. Petites piles

| Taille | Méthode | Pire cas mesuré |
|---|---|---|
| 2 | un `sa` si besoin | 1 |
| 3 | les cinq désordres possibles sont traités un par un | 2 |
| 4 | le plus petit part dans B, tri de 3, retour | 7 |
| 5 | les deux plus petits partent dans B, tri de 3, retour | 10 |

Les pires cas ont été mesurés sur toutes les permutations possibles de chaque taille.

### 3. Tri par chunks (6 valeurs et plus)

**Aller vers B** (`mega_sort`). Je parcours A avec une fenêtre de rangs qui avance : l'élément en haut de A part dans B si son rang est inférieur ou égal à `nombre déjà poussé + taille de chunk`, sinon je fais `ra` pour passer au suivant. La fenêtre s'élargit donc d'un rang à chaque `pb`. Quand le rang de l'élément poussé est nettement en retard sur la fenêtre (`rang < nombre déjà poussé - taille de chunk / 2`), un `rb` l'envoie au fond de B. Résultat : B prend une forme de sablier, avec les grands rangs en haut et en bas et les petits au milieu. C'est ce qu'on voit dans l'animation.

**Retour vers A** (`return_pile_a`). Je cherche le plus grand rang de B, je l'amène en haut par le chemin le plus court (`rb` s'il est dans la première moitié, `rrb` sinon) et je fais `pa`. Grâce à la forme en sablier, le plus grand n'est jamais loin d'une des deux extrémités.

La taille de chunk vaut `taille / nombre de chunks`, et le nombre de chunks est fixé par paliers (`nombre_chunk`) :

| Taille de la pile | Nombre de chunks | Taille de chunk pour 100 / 500 |
|---|---|---|
| jusqu'à 100 | 9 | 11 |
| de 101 à 500 | 18 | 27 |
| au-delà | 20 | |

J'ai réglé ces valeurs par essais, pour que 100 valeurs passent largement sous les 700 opérations.

## Résultats mesurés

Sur des tirages aléatoires, chaque sortie étant rejouée pour vérifier que la pile est bien triée :

| Valeurs | Tirages | Minimum | Moyenne | Maximum | Barème 42 pour la note maximale |
|---|---|---|---|---|---|
| 3 | toutes les permutations | | | 2 | 3 |
| 5 | toutes les permutations | | | 10 | 12 |
| 100 | 500 | 551 | 605 | 677 | moins de 700 |
| 500 | 200 | 5 353 | 5 693 | 5 992 | 5 500 ou moins |

Pour 100 valeurs, la note maximale est atteinte sur tous les tirages. Pour 500, je suis au-dessus des 5 500 dans la plupart des cas : c'est le palier juste en dessous de la note maximale.

Répartition des opérations sur un tirage de 500 valeurs (5 771 opérations) : 2 148 `ra`, 1 332 `rrb`, 1 291 `rb`, 500 `pb`, 500 `pa`.

## Choix techniques

**Des listes chaînées plutôt que des tableaux.** Les opérations du sujet ne touchent que les extrémités des piles : avec une liste, un `push` ou un `swap` se résume à déplacer deux ou trois pointeurs, sans rien décaler. C'était aussi l'occasion de mieux comprendre les listes chaînées sur un vrai projet, et plus seulement dans la libft.

**Chunk sort après un premier essai par médianes.** Avant de coder, j'ai regardé plusieurs tris (quick sort, merge sort, tim sort, heap sort, bubble sort). J'ai d'abord essayé un tri par médianes, qui ne donnait pas assez peu d'opérations pour viser les meilleures notes, puis je suis passé au tri par chunks, que j'ai ensuite simplifié en une seule boucle avec une fenêtre glissante.

**Un Makefile par dossier.** Chaque dossier (`init_fonction`, `sujet_fonction`, `algo_fonction`, `libft`) se compile en bibliothèque `.a`, et le Makefile principal les assemble. J'ai essayé une version avec un seul Makefile et des dossiers `srcs/` et `includes/`, puis je suis revenu à celle-ci : la nouvelle version me posait des problèmes sur certaines fonctions.

**Une libft adaptée au projet.** `ft_atoi` renvoie un `long` pour pouvoir détecter une valeur qui dépasse un `int`, et renvoie 0 si la chaîne contient autre chose qu'un nombre. `ft_split` ne prend plus de séparateur et coupe sur tous les espaces blancs.

## Défauts connus et leur cause

### 500 valeurs : au-dessus du palier maximal

5 693 opérations en moyenne pour un palier à 5 500. Le coût vient surtout de l'aller : 2 148 `ra` pour 500 `pb`, parce que je fais tourner A jusqu'à tomber sur un élément de la fenêtre sans regarder s'il serait plus court de passer par `rra`. Au retour, chaque élément est ramené seul, sans profiter des rotations pour en placer un autre au passage.

Ce que je changerais : calculer, pour chaque élément, le coût réel pour l'amener à sa place (en comptant les rotations communes `rr` et `rrr`, que je n'utilise pas du tout) et jouer à chaque tour le moins cher.

### Du code qui ne sert plus

Il reste des traces des premières versions de l'algorithme :

- `add_chunk` calcule pour chaque élément un numéro de chunk à partir d'une racine carrée (`calcul_racine_carre`) et le range dans les champs `chunk`, `chunk_max` et `chunk_size`, mais `mega_sort` ne les lit jamais : il recalcule sa propre taille de chunk avec `nombre_chunk`.
- `verif_chunk` n'est appelée nulle part.
- Le champ `preview` de la structure n'est jamais rempli.
- `check_is_number` renvoie toujours 0, à cause de sa première condition (`str[i] == '\0' || str[i]`, toujours vraie). La validation fonctionne quand même, parce que c'est `ft_atoi` qui la fait en renvoyant 0 dès qu'il rencontre un caractère inattendu.

Ce que je changerais : supprimer ces fonctions et ces champs, et faire la validation à un seul endroit.

### Cas limites du parsing

| Entrée | Ce que fait le programme | Ce qu'il faudrait |
|---|---|---|
| `./push_swap -0 1` ou `+0 1` | `Error` | accepter : c'est zéro |
| `./push_swap 1 "" 0` | l'argument vide est ignoré, la pile est triée | `Error` |
| `./push_swap 18446744073709551617 5 3` | la valeur est lue comme `1` | `Error` |

Causes : comme `ft_atoi` renvoie 0 pour signaler une erreur, un vrai zéro n'est accepté que si la chaîne ne contient que des `0`, ce qui exclut `-0` et `+0`. Un argument vide passe par le même test que les arguments faits uniquement d'espaces, donc il est sauté. Et le débordement n'est testé qu'après la conversion en `long` : un nombre assez grand pour déborder le `long` lui-même peut retomber sur une valeur valide.

Ce que je changerais : vérifier la forme de la chaîne avant de convertir, et arrêter la conversion dès que la valeur dépasse les limites d'un `int`.

### Code de retour

Le programme renvoie toujours 0, même quand il affiche `Error`. Un script ne peut donc pas détecter une erreur autrement qu'en lisant la sortie d'erreur.

### Compilation avec un gcc récent

Dans `libft/Makefile`, la règle de compilation passe `-I libft.h` : `-I` attend un dossier, pas un fichier. clang l'ignore, mais gcc 12 le signale, et avec `-Werror` la compilation s'arrête. `ft_toupper` et `ft_tolower` utilisent aussi `&` à la place de `&&`, ce que gcc refuse avec `-Werror`. Sur macOS, où `cc` est clang, tout compile ; sous Linux avec gcc 12, il faut `make CC=clang`. J'ai corrigé ces deux points dans [ma libft](https://github.com/school-42-mvignes/libft), pas dans la copie embarquée ici.

### Temps d'exécution sur les très grandes piles

L'indexation compare chaque valeur à toutes les autres, et `ra`, `rra` ou la recherche du plus grand rang parcourent la liste entière à chaque appel. Pour 500 valeurs c'est instantané (0,01 s), mais le temps grimpe vite : 0,18 s pour 2 000 valeurs, 3,3 s pour 5 000. Un pointeur vers le dernier élément (le champ `preview` était prévu pour une liste doublement chaînée) éviterait de reparcourir la liste à chaque rotation.

## Structure du projet

```
push_swap/
├── Makefile                 Makefile principal, appelle ceux des sous-dossiers
├── push_swap.h              structure t_pile et prototypes
├── init_fonction/           démarrage et parsing
│   ├── file_main.c            main, construction de la pile A
│   ├── file_parsing_utils.c   découpage et conversion des arguments
│   ├── file_check_error.c     doublons, affichage de Error, libération
│   └── file_fonction_pile.c   fonctions de liste (new, add_back, size, clear)
├── sujet_fonction/          les onze opérations du sujet
│   ├── file_swap.c            sa, sb, ss
│   ├── file_push.c            pa, pb
│   ├── file_rotate.c          ra, rb, rr
│   └── file_rreverse.c        rra, rrb, rrr
├── algo_fonction/           tri
│   ├── file_init.c            choix du tri, tris de 3, 4 et 5, mega_sort
│   ├── file_index.c           indexation des valeurs
│   ├── file_chunk.c           nombre de chunks
│   └── file_utils.c           pile triée ?, recherche du maximum, retour vers A
├── libft/                   ma libft, adaptée (ft_atoi, ft_split)
└── assets/                  GIF de ce README
```

## Ressources

- [Divide and Conquer Algorithms (PDF)](https://www.cs.upc.edu/~conrado/research/talks/dmd06.pdf)
- [Quicksort Explained](https://me.dt.in.th/page/Quicksort/)

### Usage de l'IA

L'IA a été utilisée pour me faire des exercices sur les listes chaînées, et pour vérifier que le README respectait le sujet.

## Auteur

Matthieu Vignes (`mvignes`), étudiant à l'École 42 Paris.
