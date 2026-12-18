/* Module 1 : Caisse
   Responsable : Chiariada Enzo */

#ifndef CAISSE_H
#define CAISSE_H

/* Module caisse : gestion d'une caisse de pieces.
 * Les valeurs sont en centimes (int) pour eviter les erreurs d'arrondi. */

#define NB_TYPES 6

/* Valeurs des 6 pieces, de la plus grande a la plus petite :
 * 2 EUR, 1 EUR, 0,50 EUR, 0,20 EUR, 0,10 EUR, 0,05 EUR */
extern const int VALEURS[NB_TYPES];

typedef struct {
    int nb[NB_TYPES];   /* nb[i] = nombre de pieces de valeur VALEURS[i] */
} Caisse;

/* Vide la caisse (0 piece de chaque type). */
void initCaisse(Caisse *c);

/* Issue #6 : encaisse une piece (valeur en centimes).
 * Retourne 1 si la piece est reconnue et ajoutee, 0 si la valeur est inconnue. */
int encaisserPiece(Caisse *c, int valeur);

/* Issue #8 : rend la monnaie pour 'montant' centimes en utilisant seulement
 * les pieces presentes en caisse. rendu[i] recoit le nombre de pieces
 * VALEURS[i] rendues.
 * Retourne 1 si le rendu est possible (la caisse est alors mise a jour),
 * 0 si impossible (la caisse n'est pas modifiee). */
int rendreMonnaie(Caisse *c, int montant, int rendu[NB_TYPES]);

/* Issue #9 : total de la caisse en centimes. */
int totalCaisse(const Caisse *c);

/* Issue #9 : affiche le nombre de pieces de chaque type et le total en euros. */
void afficherCaisse(const Caisse *c);

#endif /* CAISSE_H */
