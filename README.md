# Gestion de la médiathèque (C)

Programme en ligne de commande, en C11, pour gérer les livres et les adhérents d'une médiathèque. Les données sont stockées en mémoire dans des tableaux dynamiques (allocation avec `malloc` / `realloc`) et peuvent être exportées puis réimportées depuis des fichiers texte.

## Fonctionnalités

Menu principal :

1. Ajouter un livre
2. Afficher la liste des livres
3. Modifier un livre
4. Supprimer un livre
5. Trier les livres par prix
6. Dédupliquer les livres (même titre et même auteur)
7. Ajouter un adhérent
8. Afficher la liste des adhérents
9. Modifier un adhérent
10. Supprimer un adhérent
11. Trier les adhérents par nom
12. Dédupliquer les adhérents (même nom et même prénom)
13. Afficher les statistiques sur les livres (prix moyen, livre le plus cher, pourcentage de livres parus depuis 2000)
14. Exporter les données dans des fichiers
15. Importer les données depuis des fichiers

## Structure du projet

- `main.c` : menu principal et boucle du programme
- `livre.c` / `livre.h` : gestion des livres (ajout, affichage, modification, suppression, tri, déduplication)
- `adherant.c` / `adherant.h` : gestion des adhérents (idem)
- `io.c` / `io.h` : export et import des données dans des fichiers texte
- `stats.c` / `stats.h` : statistiques sur les livres

## Compilation

```sh
gcc -std=c11 -Wall -Wextra *.c -o mediatheque
```

## Exécution

```sh
./mediatheque
```

## Fichiers de données

- `livres.txt` : un livre par ligne, sous la forme `id titre auteur prix annee`
- `adherants.txt` : un adhérent par ligne, sous la forme `id nom prenom nb_emprunts`

Ces fichiers sont créés par l'option 14 (export) et relus par l'option 15 (import).

## Remarques

Les titres, noms d'auteurs, noms et prénoms sont lus comme un seul mot (sans espaces).
