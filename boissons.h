#include <stdlib.h>
#include <stdio.h>
/* Module 2 : Boissons
   Responsable : Dubravina Sophie */
#ifndef BOISSONS_H
#define BOISSONS_H

#define NB_BOISSONS 5
#define TAILLE_NOM 30

typedef struct {
    char nom[TAILLE_NOM];
    int prix;   /* en centimes : 80 pour 0,80 euro */
    int stock;  /* nombre de boissons restantes */
} Boisson;

/* Remplit le catalogue (noms et prix du sujet) avec des stocks a 0 */
void initialiserBoissons(Boisson catalogue[NB_BOISSONS]);

/* Renvoie 1 si la boisson i existe et a du stock, 0 sinon */
int estDisponible(const Boisson catalogue[NB_BOISSONS], int i);

/* Enleve 1 au stock de la boisson i.
   Renvoie 1 si reussi, 0 si elle n'est pas disponible */
int retirerBoisson(Boisson catalogue[NB_BOISSONS], int i);

/* Ajoute quantite au stock de la boisson i.
   Renvoie 1 si reussi, 0 si i ou quantite est invalide */
int approvisionnerBoisson(Boisson catalogue[NB_BOISSONS], int i, int quantite);

/* Affiche les boissons disponibles, numerotees de 1 a 5, avec leur prix */
void afficherBoissons(const Boisson catalogue[NB_BOISSONS]);

/* Affiche le stock de toutes les boissons (pour le proprietaire) */
void afficherStocks(const Boisson catalogue[NB_BOISSONS]);

#endif
