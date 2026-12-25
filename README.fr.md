# push_swap

[English](README.md) | Français

Un programme en C qui trie une liste d'entiers à l'aide de deux piles et d'un jeu fixe d'opérations, et qui affiche les opérations utilisées.

<!-- TODO(owner): ajouter un schéma d'une étape de tri (piles a et b, élément choisi, sa cible, les rotations) ou un enregistrement d'une exécution dans le terminal -->

## Contexte

C'est un projet du cursus de l'école 42. Le tri est dans `src/`, et le dépôt contient sa propre bibliothèque utilitaire dans `libft/`.

## Fonctionnement

Chaque pile est une liste doublement chaînée. Le programme commence avec tous les nombres dans la pile `a` et se termine avec tous les nombres revenus dans `a`, le plus petit au sommet.

| Opération    | Effet                                                         |
| ------------ | ------------------------------------------------------------- |
| `sa`         | échange les deux premiers éléments de `a`                     |
| `pa`, `pb`   | déplace l'élément du sommet vers `a`, ou vers `b`             |
| `ra`, `rb`   | rotation vers le haut : le premier élément devient le dernier |
| `rra`, `rrb` | rotation vers le bas : le dernier élément devient le premier  |

Deux et trois nombres sont triés directement. Les entrées plus grandes utilisent une insertion gloutonne fondée sur un coût par élément :

1. Pousser les éléments de `a` vers `b` jusqu'à ce qu'il en reste trois, puis trier ces trois.
2. Pour chaque élément de `b`, trouver sa cible dans `a` : la plus petite valeur qui lui est supérieure, ou la plus petite valeur de `a` s'il n'y en a aucune.
3. Pour chaque élément de `b`, calculer son coût : les rotations nécessaires pour l'amener au sommet de `b`, plus celles nécessaires pour amener sa cible au sommet de `a`.
4. Faire tourner les deux piles pour l'élément le moins coûteux, puis le pousser vers `a`. Reprendre à l'étape 2 jusqu'à ce que `b` soit vide.
5. Faire tourner `a` jusqu'à ce que la plus petite valeur soit au sommet.

Un élément situé dans la moitié haute de sa pile est remonté avec `ra` ou `rb`, un élément de la moitié basse avec `rra` ou `rrb`. Choisir l'élément le moins coûteux est un choix local, qui ne garantit pas la séquence la plus courte.

## Dépendances

- Un compilateur C accessible sous le nom `cc`
- `make`
- `ar`

## Compilation et utilisation

```bash
make
```

`make fclean` supprime tout ce que la compilation a produit et `make re` recompile tout.

Les nombres se passent en arguments séparés, ou dans une seule chaîne séparée par des espaces. Le premier nombre est le sommet de la pile.

```bash
./push_swap 4 67 3 87 23
./push_swap "4 67 3 87 23"
```

Cette entrée produit 9 opérations :

```text
ra
ra
pb
ra
ra
pb
rra
pa
pa
```

Une entrée déjà triée n'affiche rien. Un argument non numérique ou un doublon affiche `Error`.

```bash
./push_swap 1 2 2
```
