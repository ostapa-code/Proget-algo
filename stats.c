/* Module 4 : Statistiques
   Responsable : Sego Cyrano */
#include <stdio.h>
#include "stats.h"

void initialiserStats(Stats *s)
{
    int j, b;

    for (j = 0; j < NB_JOURS; j++) {
        for (b = 0; b < NB_BOISSONS; b++) {
            s->ventes[j][b] = 0;
        }
    }
    s->jourActuel = 0;
}

int enregistrerVente(Stats *s, int i)
{
    if (i < 0 || i >= NB_BOISSONS) {
        return 0;
    }
    s->ventes[s->jourActuel][i]++;
    return 1;
}

int recetteJour(const Stats *s, const Boisson catalogue[NB_BOISSONS], int jour)
{
    int b;
    int total = 0;

    if (jour < 0 || jour >= NB_JOURS) {
        return 0;
    }
    for (b = 0; b < NB_BOISSONS; b++) {
        total += s->ventes[jour][b] * catalogue[b].prix;
    }
    return total;
}

int recetteSemaine(const Stats *s, const Boisson catalogue[NB_BOISSONS])
{
    int j;
    int total = 0;

    for (j = 0; j < NB_JOURS; j++) {
        total += recetteJour(s, catalogue, j);
    }
    return total;
}

void afficherBilanJour(const Stats *s, const Boisson catalogue[NB_BOISSONS])
{
    int b;
    int j = s->jourActuel;
    int recette = recetteJour(s, catalogue, j);

    printf("=== Bilan du jour %d ===\n", j + 1);
    for (b = 0; b < NB_BOISSONS; b++) {
        printf("%-20s : %d vente(s)\n", catalogue[b].nom, s->ventes[j][b]);
    }
    printf("Recette du jour : %d.%02d EUR\n", recette / 100, recette % 100);
}

void afficherBilanSemaine(const Stats *s, const Boisson catalogue[NB_BOISSONS])
{
    int j, b;
    int recette = recetteSemaine(s, catalogue);

    printf("=== Bilan de la semaine ===\n");

    /* En-tete : une colonne par boisson */
    printf("%-8s", "Jour");
    for (b = 0; b < NB_BOISSONS; b++) {
        printf(" %-10.10s", catalogue[b].nom);
    }
    printf("\n");

    /* Une ligne par jour */
    for (j = 0; j < NB_JOURS; j++) {
        printf("Jour %-3d", j + 1);
        for (b = 0; b < NB_BOISSONS; b++) {
            printf(" %-10d", s->ventes[j][b]);
        }
        printf("\n");
    }

    printf("Recette de la semaine : %d.%02d EUR\n", recette / 100, recette % 100);
}

int passerJourSuivant(Stats *s)
{
    if (s->jourActuel + 1 >= NB_JOURS) {
        return 0; /* la semaine est terminee */
    }
    s->jourActuel++;
    return 1;
}