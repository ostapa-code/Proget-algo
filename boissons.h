/* Module 2 : Boissons
   Responsable : Dubravina Sophie */
#ifndef BOISSONS_H
#define BOISSONS_H

#define NB_BOISSONS 5
#define TAILLE_NOM 30

typedef struct Boisson
{
    char nom[TAILLE_NOM];
    int prix;   /* en centimes : 80 pour 0,80 euro */
    int stock;
} Boisson;

/* Tableau de structures : la fonction peut modifier ses cases,
   comme exTab dans le cours. Pas de pointeur, pas de const. */
void initialiserBoissons(Boisson catalogue[NB_BOISSONS]);
int estDisponible(Boisson catalogue[NB_BOISSONS], int i);
int retirerBoisson(Boisson catalogue[NB_BOISSONS], int i);
int approvisionnerBoisson(Boisson catalogue[NB_BOISSONS], int i, int quantite);
void afficherBoissons(Boisson catalogue[NB_BOISSONS]);
void afficherStocks(Boisson catalogue[NB_BOISSONS]);

#endif