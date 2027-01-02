# Fiche module Interface (Alban Ostap)
## Rôle
Ce module fait le lien entre l'utilisateur et les trois autres modules: menus, saisie contrôlées, code propriétaire, ventes et boucle principale.
## Fichiers
interface.h, interface.c, main.c
## Fonctions principales
- `lireEntier` : lit un entier entre un minimum et un maximum, et redemande tant
  que la saisie est invalide. Renvoie -1 si la saisie est fermée.
- `afficherPiece` : affiche la valeur d'une pièce en euros ou en centimes.
- `demarrer` : saisit la caisse, les stocks et le code propriétaire, puis met
  la machine en marche.
- `menuPrincipal` : affiche les boissons et renvoie le choix (6 et 7 refusés).
- `verifierCode` : laisse trois essais pour saisir le code propriétaire.
- `vendreBoisson` : vérifie le stock, demande le sucre (sauf pour le potage),
  encaisse pièce par pièce, puis sert et rend la monnaie, ou rembourse.
- `menuProprietaire` : approvisionner, voir les stocks, clôturer la journée,
  voir le bilan de la semaine, arrêter la machine.

## Déroulé d'une vente
Choix de la boisson, vérification du stock, sucre, paiement, calcul du rendu,
puis mise à jour de la caisse, du stock et des statistiques.

## Difficultés rencontrées
- **Saisies invalides :** une lettre reste dans la saisie après `scanf`.
  Solution : lire les caractères jusqu'à la fin de la ligne.
- **Saisie fermée :** il fallait arrêter le programme proprement, sans `exit`.
  Solution : `lireEntier` renvoie -1 et la machine s'arrête.
- **Assemblage des modules :** les 22 et 23/12, la compilation échouait car
  `caisse.c` ne correspondait pas encore à `caisse.h`, ce qui bloquait le test
  d'une vente complète. Réglé le 26/12.

  ## Ce que j'ai appris
  J'ai appris à utiliser les commandes git inconnues jusqu'alors, l'utilisation et le fonctionnement des structures en c, le fonctionnement de github, le rôle et l'utilisation du CHANGELOG et enfin les enjeux liés à l'avancement, la communication de groupe en projet et le rôle de chef de projet.
