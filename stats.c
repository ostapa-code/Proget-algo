/* Module 4 : Statistiques
   Responsable : Sego Cyrano */
#include <stdio.h>
#include "stats.h"

Stats initialiserStats(void)
{
    Stats s;
    for (int j = 0; j < NB_JOURS; j++)
        for (int i = 0; i < NB_BOISSONS; i++)
            s.ventes[j][i] = 0;
    s.jourActuel = 0;
    return s;
}

Stats enregistrerVente(Stats s, int i)
{
    if (i >= 0 && i < NB_BOISSONS)
        s.ventes[s.jourActuel][i]++;
    return s;
}

int recetteJour(Stats s, Boisson catalogue[NB_BOISSONS], int jour)
{
    int total = 0;
    if (jour < 0 || jour >= NB_JOURS)
        return 0;
    for (int i = 0; i < NB_BOISSONS; i++)
        total += s.ventes[jour][i] * catalogue[i].prix;
    return total;
}

int recetteSemaine(Stats s, Boisson catalogue[NB_BOISSONS])
{
    int total = 0;
    for (int j = 0; j < NB_JOURS; j++)
        total += recetteJour(s, catalogue, j);
    return total;
}

void afficherBilanJour(Stats s, Boisson catalogue[NB_BOISSONS])
{
    int r = recetteJour(s, catalogue, s.jourActuel);
    printf("\n--- Bilan du jour %d ---\n", s.jourActuel + 1);
    for (int i = 0; i < NB_BOISSONS; i++)
        printf("%s : %d\n", catalogue[i].nom, s.ventes[s.jourActuel][i]);
    printf("Recette : %d,%02d euros\n", r / 100, r % 100);
}

void afficherBilanSemaine(Stats s, Boisson catalogue[NB_BOISSONS])
{
    int r = recetteSemaine(s, catalogue);
    printf("\n--- Bilan de la semaine ---\n");
    for (int i = 0; i < NB_BOISSONS; i++) {
        int total = 0;
        for (int j = 0; j < NB_JOURS; j++)
            total += s.ventes[j][i];
        printf("%s : %d\n", catalogue[i].nom, total);
    }
    printf("Recette : %d,%02d euros\n", r / 100, r % 100);
}

Stats passerJourSuivant(Stats s)
{
    if (s.jourActuel >= NB_JOURS - 1)
        return initialiserStats();
    s.jourActuel++;
    return s;
}
