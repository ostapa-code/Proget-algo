/* Module 3 : Interface
   Responsable : Ostap Alban */
#ifndef INTERFACE_H
#define INTERFACE_H

#include "caisse.h"
#include "boissons.h"
#include "stats.h"

#define CHOIX_CAISSE 8
#define CHOIX_PROPRIETAIRE 9
#define INDICE_POTAGE 4

/* Une structure qui regroupe toute la machine (« structure de
   structures » du cours) : une fonction la recoit et la renvoie */
typedef struct Distributeur
{
    Caisse caisse;
    Boisson catalogue[NB_BOISSONS];
    Stats stats;
    int code;       /* code proprietaire */
    int enMarche;   /* « booleen » : 1 tant que la machine tourne */
} Distributeur;

int lireEntier(int min, int max);
Distributeur demarrer(void);
int menuPrincipal(Distributeur d);
int verifierCode(int code);
Distributeur vendreBoisson(Distributeur d, int i);
Distributeur menuProprietaire(Distributeur d);


#endif
