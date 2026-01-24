*This project has been created as part of the 42 curriculum by mvignes.*
# Push Swap

## Description

**Push Swap** is an algorithmic project that involves sorting data using two stacks and a limited set of operations.

### Objective
Sort a stack of integers using two stacks (A and B) and a restricted set of instructions, while minimizing the total number of operations.

### Authorized Operations

#### Description
- **Swap**: Swaps the first two elements of a stack.
- **Push**: Moves the first element from one stack to the other.
- **Rotate**: Shifts all elements up by one (the first becomes the last).
- **Reverse rotate**: Shifts all elements down by one (the last becomes the first).

#### Instructions
- **swap**: `sa`, `sb`, `ss`
- **push**: `pa`, `pb`
- **rotate**: `ra`, `rb`, `rr`
- **reverse rotate**: `rra`, `rrb`, `rrr`

*Note: When the first letter is doubled (e.g., `ss`, `rr`, `rrr`), the action is performed on both stacks simultaneously.*

---

## Project Structure
```bash
push_swap/
├── push_swap.h          # Main header
├── Makefile             # Master Makefile
├── algo_fonction/       # Sorting algorithms
│   ├── file_chunk.c
│   ├── file_index.c
│   ├── file_init.c
│   ├── file_utils.c
│   └── Makefile
├── init_fonction/       # Initialization and parsing
│   ├── file_check_error.c
│   ├── file_fonction_pile.c
│   ├── file_main.c
│   ├── file_parcing_utile.c
│   └── Makefile
├── sujet_fonction/      # Basic operations (sa, pb, ra, etc.)
│   ├── file_push.c
│   ├── file_rotate.c
│   ├── file_reverse.c
│   ├── file_swap.c
│   └── Makefile
└── libft/               # libft library
```

The project uses a **master Makefile** that calls the Makefiles in each subdirectory to compile the entire program.

---

## Algorithm

### Research
Before choosing the final algorithm, several sorting methods were studied:
- Quick Sort
- Merge Sort
- Tim Sort
- Heap Sort
- Bubble Sort
- Median Sort
- **Chunk Sort** *(chosen)*

### Final Approach: Optimized Chunk Sort
After testing the Median Sort algorithm without reaching the performance required for the higher scores, I opted for an optimized version of **Chunk Sort**.

This algorithm provides:
- Efficient sorting for small lists
- Excellent results for medium-sized lists (100 elements)
- Acceptable performance for large lists (500 elements)

---

## Development

### Implementation Steps
1. **Data Structure Choice** : Used **linked lists** instead of arrays
2. **Operations Implementation** : `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`.
3. **Error Handling** :
   - Duplicate detection
   - Non-numeric character verification
   - Overflow management (`INT_MIN` / `INT_MAX`)
4. **Algorithm Implementation** : Optimized Chunk Sort

---

## Testing

### Manual Test
```bash
./push_swap 9 6 75 21 46 67 33
```
Test with random sequence
```bash
ARG=$(seq 1 100 | shuf | tr '\n' ' '); ./push_swap $ARG | wc -l
```
Test with checker
```bash
ARG=$(seq 1 500 | shuf | tr '\n' ' '); ./push_swap $ARG | ./checker_linux $ARG
```
The checker:

###### Verifies that the operations correctly sort the list
###### Counts the number of operations
###### Indicates if the sort respects the subject's constraints

---

## Resources

##### Divide and Conquer Algorithms (PDF) : https://www.cs.upc.edu/~conrado/research/talks/dmd06.pdf
##### Quicksort Explained : https://me.dt.in.th/page/Quicksort/
##### AI Usage: AI was used to generate practice exercises on linked lists and to verify the compliance of this README with the project requirements.
---

## Instructions

### Compilation
```bash
make
```
### Execution
```bash
./push_swap 5 2 8 1 9
```
### Cleaning
```bash
make clean   # Removes .o files
make fclean  # Removes .o and executable
make re      # Recompiles everything
```

---
- -
---
- -
---
- -

###### version française :
*Ce projet a été créé dans le cadre du programme 42 par mvignes.*
# Push Swap

## Description

**Push Swap** est un projet d'algorithmique consistant à trier des données à l'aide de deux piles avec un nombre limité d'opérations.

### Objectif
Trier une pile de nombres entiers en utilisant deux piles (A et B) et un ensemble d'opérations restreint, tout en minimisant le nombre d'instructions.

### Opérations autorisées

#### Description
##### **Swap** : Échange les deux premiers éléments d'une pile
##### **Push** : Déplace le premier élément d'une pile vers l'autre
##### **Rotate** : Décale tous les éléments vers le haut (le premier devient dernier)
##### **Reverse rotate** : Décale tous les éléments vers le bas (le dernier devient premier)

#### Opération
##### **Swap** : `sa`, `sb`, `ss`
##### **Push** : `pa`, `pb`
##### **Rotate** : `ra`, `rb`, `rr`
##### **Reverse rotate** : `rra`, `rrb`, `rrr`
###### Lorsque la première lettre est doublée, cela veut dire que l'action se fait dans les 2 piles en même temps
---

## Structure du projet
```bash
push_swap/
├── push_swap.h          # Header principal
├── Makefile             # Makefile maître
├── algo_fonction/       # Algorithmes de tri
│   ├── file_chunk.c
│   ├── file_index.c
│   ├── file_init.c
│   ├── file_utils.c
│   └── Makefile
├── init_fonction/       # Initialisation et parsing
│   ├── file_check_error.c
│   ├── file_fonction_pile.c
│   ├── file_main.c
│   ├── file_parcing_utile.c
│   └── Makefile
├── sujet_fonction/      # Opérations de base (sa, pb, ra, etc.)
│   ├── file_push.c
│   ├── file_rotate.c
│   ├── file_reverse.c
│   ├── file_swap.c
│   └── Makefile
└── libft/               # Bibliothèque libft
```

Le projet utilise un **Makefile maître** qui appelle les Makefiles de chaque sous-dossier pour compiler l'ensemble du programme.

---

## Algorithme

### Recherches effectuées
Avant de choisir l'algorithme final, plusieurs méthodes de tri ont été étudiées :
- Quick Sort
- Merge Sort
- Tim Sort
- Heap Sort
- Bubble Sort
- Median Sort
- **Chunk Sort** *(choisi)*

### Approche finale : Chunk Sort optimisé
Après avoir testé l'algorithme median sort sans résultats satisfaisants pour atteindre les bonus, j'ai opté pour une version optimisée du **Chunk Sort**.

Cet algorithme permet :
- Un tri efficace pour les petites listes
- D'excellents résultats pour les listes moyennes (100 éléments)
- Des performances acceptables pour les grandes listes (500 éléments)

---

## Développement

### Étapes de réalisation
1. **Choix de la structure de données** : Utilisation de **listes chaînées** plutôt que de tableaux
2. **Implémentation des opérations** : `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`.
3. **Gestion des erreurs** :
   - Détection des doublons
   - Vérification des caractères non numériques
   - Gestion des dépassements (`INT_MIN` / `INT_MAX`)
4. **Implémentation de l'algorithme** : Chunk Sort optimisé

---

## Tests

### Test manuel
```bash
./push_swap 9 6 75 21 46 67 33
```

Test avec séquence aléatoire
```bash
ARG=$(seq 1 100 | shuf | tr '\n' ' '); ./push_swap $ARG | wc -l
```

Test avec le checker
```bash
ARG=$(seq 1 500 | shuf | tr '\n' ' '); ./push_swap $ARG | ./checker_linux $ARG
```

Le checker :

###### Vérifie que les opérations trient correctement la liste
###### Compte le nombre d'opérations
###### Indique si le tri respecte les contraintes du sujet


---

## Resources

##### Divide and Conquer Algorithms (PDF) : https://www.cs.upc.edu/~conrado/research/talks/dmd06.pdf
##### Quicksort Explained : https://me.dt.in.th/page/Quicksort/
##### Utilisation de l'IA pour me faire des exercices sur les listes chainés ainsi que la vérification du respect du sujet sur le readme.
---

## Instructions

### Compilation
```bash
make
```

### Exécution
```bash
./push_swap 5 2 8 1 9
```

### Nettoyage
```bash
make clean   # Supprime les .o
make fclean  # Supprime les .o et l'exécutable
make re      # Recompile tout
```