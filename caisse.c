#include <stdio.h>
#include "caisse.h"

const int VALEURS[NB_TYPES] = {200, 100, 50, 20, 10, 5};

void initCaisse(Caisse *c)
{
    for (int i = 0; i < NB_TYPES; i++) {
        c->nb[i] = 0;
    }
}

/* ---------- Issue #6 : encaisser une piece ---------- */

int encaisserPiece(Caisse *c, int valeur)
{
    for (int i = 0; i < NB_TYPES; i++) {
        if (VALEURS[i] == valeur) {
            c->nb[i]++;
            return 1;
        }
    }
    return 0;   /* valeur inconnue (ex. 30 centimes) : refusee */
}

/* ---------- Issue #8 : rendu de monnaie ---------- */

/* Recherche recursive d'un rendu de 'reste' centimes avec les pieces
 * des types idx..NB_TYPES-1, sans depasser le stock.
 * On travaille uniquement sur le tableau 'rendu', jamais sur la caisse. */
static int chercherRendu(const Caisse *c, int idx, int reste, int rendu[NB_TYPES])
{
    if (reste == 0) {
        for (int j = idx; j < NB_TYPES; j++) {
            rendu[j] = 0;
        }
        return 1;
    }
    if (idx == NB_TYPES) {
        return 0;
    }

    int max = reste / VALEURS[idx];
    if (max > c->nb[idx]) {
        max = c->nb[idx];
    }
    for (int n = max; n >= 0; n--) {
        rendu[idx] = n;
        if (chercherRendu(c, idx + 1, reste - n * VALEURS[idx], rendu)) {
            return 1;
        }
    }
    return 0;
}

int rendreMonnaie(Caisse *c, int montant, int rendu[NB_TYPES])
{
    if (montant < 0) {
        return 0;
    }
    if (!chercherRendu(c, 0, montant, rendu)) {
        return 0;   /* impossible : la caisse reste intacte */
    }
    /* Rendu valide : on peut maintenant modifier la caisse */
    for (int i = 0; i < NB_TYPES; i++) {
        c->nb[i] -= rendu[i];
    }
    return 1;
}

/* ---------- Issue #9 : total et affichage ---------- */

int totalCaisse(const Caisse *c)
{
    int total = 0;
    for (int i = 0; i < NB_TYPES; i++) {
        total += c->nb[i] * VALEURS[i];
    }
    return total;
}

void afficherCaisse(const Caisse *c)
{
    for (int i = 0; i < NB_TYPES; i++) {
        if (VALEURS[i] >= 100) {
            printf("Pieces de %d EUR  : %d\n", VALEURS[i] / 100, c->nb[i]);
        } else {
            printf("Pieces de 0,%02d EUR : %d\n", VALEURS[i], c->nb[i]);
        }
    }

    int t = totalCaisse(c);
    if (t % 100 == 0) {
        printf("Total : %d EUR\n", t / 100);
    } else if (t % 10 == 0) {
        printf("Total : %d,%d EUR\n", t / 100, (t % 100) / 10);   /* ex : 12,5 EUR */
    } else {
        printf("Total : %d,%02d EUR\n", t / 100, t % 100);
    }
}
