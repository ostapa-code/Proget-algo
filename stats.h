/* Module 4 : Statistiques
   Responsable : Sego Cyrano */
#ifndef STATS_H
#define STATS_H

#include "boissons.h"

#define NB_JOURS 7

typedef struct {
    int ventes[NB_JOURS][NB_BOISSONS];  /* ventes[jour][boisson] */
    int jourActuel;                     /* de 0 a NB_JOURS - 1 */
} Stats;

/* Met toutes les ventes a 0 et se place au jour 0 */
void initialiserStats(Stats *s);

/* Ajoute une vente de la boisson i au jour actuel.
   Renvoie 1 si reussi, 0 si i est invalide */
int enregistrerVente(Stats *s, int i);

/* Renvoie la recette du jour donne, en centimes */
int recetteJour(const Stats *s, const Boisson catalogue[NB_BOISSONS], int jour);

/* Renvoie la recette de toute la semaine, en centimes */
int recetteSemaine(const Stats *s, const Boisson catalogue[NB_BOISSONS]);

/* Affiche les ventes et la recette du jour actuel */
void afficherBilanJour(const Stats *s, const Boisson catalogue[NB_BOISSONS]);

/* Affiche le tableau jours x boissons et la recette de la semaine */
void afficherBilanSemaine(const Stats *s, const Boisson catalogue[NB_BOISSONS]);

/* Passe au jour suivant (cloture de la journee).
   Renvoie 1 si reussi, 0 si la semaine est terminee */
int passerJourSuivant(Stats *s);

#endif
