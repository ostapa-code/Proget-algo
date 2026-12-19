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
