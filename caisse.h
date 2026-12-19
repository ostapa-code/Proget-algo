/* Module 1 : Caisse
   Responsable : Chiariada Enzo */
#ifndef CAISSE_H
#define CAISSE_H

#define NB_TYPES 6

/* Structure de tableaux (cours sur les structures) :
   valeur[i] = valeur de la piece en centimes (200, 100, 50, 20, 10, 5)
   nb[i]     = nombre de pieces de cette valeur dans la caisse */
typedef struct Caisse
{
    int valeur[NB_TYPES];
    int nb[NB_TYPES];
} Caisse;

/* Renvoie une caisse avec les 6 valeurs remplies et 0 piece de chaque */
Caisse initCaisse(void);

/* Renvoie l'indice de la piece de cette valeur, -1 si elle n'existe pas */
int indicePiece(Caisse c, int valeur);

/* Ajoute une piece d'indice i et renvoie la caisse modifiee */
Caisse ajouterPiece(Caisse c, int i);

/* Remplit rendu[] (un tableau est modifiable par la fonction) avec les
   pieces a rendre pour montant centimes. Renvoie 1 si c'est possible, 0 sinon */
int calculerRendu(Caisse c, int montant, int rendu[NB_TYPES]);

/* Retire les pieces de pieces[] et renvoie la caisse modifiee
   (sert au rendu de monnaie ET au remboursement) */
Caisse retirerPieces(Caisse c, int pieces[NB_TYPES]);

/* Total de la caisse en centimes */
int totalCaisse(Caisse c);

/* Affiche le nombre de pieces de chaque valeur et le total */
void afficherCaisse(Caisse c);

#endif