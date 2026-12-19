/* Module 3 : Interface
   Responsable : Ostap Alban */
#ifndef INTERFACE_H
#define INTERFACE_H

#include "caisse.h"
#include "boissons.h"
#include "stats.h"

#define CHOIX_CAISSE 8
#define CHOIX_PROPRIETAIRE 9

/* Affiche message puis redemande jusqu'a obtenir un entier
   entre min et max. Ne plante jamais sur une saisie invalide */
int lireEntier(const char *message, int min, int max);

/* Au demarrage : demande le nombre de pieces de chaque type */
void saisirFondDeCaisse(Caisse *c);

/* Au demarrage : demande le stock de chaque boisson */
void saisirStocks(Boisson catalogue[NB_BOISSONS]);

/* Au demarrage : demande et renvoie le code proprietaire */
int saisirNouveauCode(void);

/* Demande le code. Renvoie 1 s'il est correct, 0 sinon */
int verifierCode(int codeProprietaire);

/* Affiche le menu principal et renvoie le choix :
   1 a 5 (boisson), CHOIX_CAISSE ou CHOIX_PROPRIETAIRE */
int menuPrincipal(const Boisson catalogue[NB_BOISSONS]);

/* Deroule la vente de la boisson i : paiement, rendu, service.
   Renvoie 1 si la boisson est servie, 0 si le client est rembourse */
int vendreBoisson(Caisse *c, Boisson catalogue[NB_BOISSONS], Stats *s, int i);

/* Menu proprietaire : approvisionner, cloturer la journee, arreter.
   Renvoie 1 s'il faut arreter la machine, 0 sinon */
int menuProprietaire(Caisse *c, Boisson catalogue[NB_BOISSONS], Stats *s);


#endif
