/* Module 4 : Statistiques
   Responsable : Sego Cyrano */
#ifndef STATS_H
#define STATS_H

#include "boissons.h"

#define NB_JOURS 7

typedef struct Stats
{
    int ventes[NB_JOURS][NB_BOISSONS];  /* tableau 2D jours x boissons */
    int jourActuel;
} Stats;

Stats initialiserStats(void);
Stats enregistrerVente(Stats s, int i);
int recetteJour(Stats s, Boisson catalogue[NB_BOISSONS], int jour);
int recetteSemaine(Stats s, Boisson catalogue[NB_BOISSONS]);
void afficherBilanJour(Stats s, Boisson catalogue[NB_BOISSONS]);
void afficherBilanSemaine(Stats s, Boisson catalogue[NB_BOISSONS]);
/* Passe au jour suivant. L'appelant teste s.jourActuel pour savoir
   si la semaine est finie (jourActuel == NB_JOURS - 1 avant l'appel) */
Stats passerJourSuivant(Stats s);

#endif