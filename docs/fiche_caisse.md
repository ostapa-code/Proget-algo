# Fiche module Caisse (Enzo Chiariada)
## Rôle
Ce module gère l'argent de la machine : il mémorise le nombre de pièces de chaque valeur (2 €, 1 €, 0,50 €, 0,20 €, 0,10 €, 0,05 €), encaisse les pièces insérées, calcule le rendu de monnaie avec les seules pièces disponibles et affiche l'état de la caisse.
## Fichiers
caisse.h, caisse.c
## Fonctions principales
- `initCaisse` : renvoie une caisse avec les 6 valeurs (en centimes) et 0 pièce de chaque.
- `indicePiece` : renvoie l'indice d'une valeur de pièce, ou -1 si elle n'existe pas (pièce refusée, par exemple 30 centimes).
- `ajouterPiece` : ajoute une pièce d'indice i et renvoie la caisse modifiée.
- `calculerRendu` : remplit `rendu[]` avec les pièces à rendre pour un montant. Renvoie 1 si c'est possible, 0 sinon. La caisse n'est pas modifiée.
- `retirerPieces` : retire les pièces de `pieces[]` et renvoie la caisse modifiée (rendu de monnaie et remboursement).
- `totalCaisse` : total de la caisse en centimes.
- `afficherCaisse` : affiche le nombre de pièces de chaque valeur et le total en euros (ex : 12,5 euros).

## Choix techniques
- Les montants sont en centimes (entiers) pour éviter les erreurs d'arrondi.
- La caisse est une structure de deux tableaux (`valeur[]` et `nb[]`) passée par valeur : chaque fonction qui la modifie la renvoie.
- La caisse n'est modifiée qu'après validation du rendu : `calculerRendu` ne fait que calculer, puis `retirerPieces` met à jour la caisse.

## Difficultés rencontrées
- **Rendu de monnaie :** rendre d'abord la plus grosse pièce ne marche pas toujours. Exemple : pour 60 centimes avec une pièce de 50 et trois pièces de 20, il faut rendre les trois pièces de 20. Solution : essayer toutes les combinaisons possibles, en commençant par les grosses pièces, dans la limite du stock.
- **Accord entre `caisse.h` et `caisse.c` :** mon premier `caisse.c` ne correspondait pas au `caisse.h` de l'équipe (pointeurs, noms de fonctions différents), donc le projet ne compilait pas. Solution : réécrire `caisse.c` pour suivre exactement le `.h`, sans pointeurs sur la caisse. Réglé le 26/12.

## Ce que j'ai appris
À utiliser les structures et les tableaux en C, à passer une structure par valeur, à tester un module seul avant de l'assembler, et à travailler avec Git et GitHub (branche, commit, pull request).
