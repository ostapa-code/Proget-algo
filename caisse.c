/* Module 1 : Caisse
   Responsable : Chiariada Enzo
   Implementation de caisse.h (structures passees par valeur, sans pointeurs
   sur la caisse ; seuls les tableaux sont modifies par les fonctions). */
#include <stdio.h>
#include "caisse.h"

/* Renvoie une caisse avec les 6 valeurs remplies et 0 piece de chaque */
Caisse initCaisse(void)
{
    Caisse c;
    int valeurs[NB_TYPES] = {200, 100, 50, 20, 10, 5};

    for (int i = 0; i < NB_TYPES; i++)
    {
        c.valeur[i] = valeurs[i];
        c.nb[i] = 0;
    }
    return c;
}

/* Renvoie l'indice de la piece de cette valeur, -1 si elle n'existe pas */
int indicePiece(Caisse c, int valeur)
{
    for (int i = 0; i < NB_TYPES; i++)
    {
        if (c.valeur[i] == valeur)
        {
            return i;
        }
    }
    return -1;
}

/* Ajoute une piece d'indice i et renvoie la caisse modifiee */
Caisse ajouterPiece(Caisse c, int i)
{
    if (i >= 0 && i < NB_TYPES)
    {
        c.nb[i] = c.nb[i] + 1;
    }
    return c;
}

/* Nombre maximal de pieces d'une valeur utilisables pour ce montant */
int maxPieces(int montant, int valeur, int stock)
{
    int max = montant / valeur;
    if (max > stock)
    {
        max = stock;
    }
    return max;
}

/* Remplit rendu[] avec les pieces a rendre pour montant centimes.
   Renvoie 1 si c'est possible, 0 sinon. On essaie toutes les
   combinaisons, en commencant par les plus grosses pieces. */
int calculerRendu(Caisse c, int montant, int rendu[NB_TYPES])
{
    int a = 0, b = 0, d = 0, e = 0, f = 0, g = 0;

    for (a = maxPieces(montant, c.valeur[0], c.nb[0]); a >= 0; a--)
    for (b = maxPieces(montant, c.valeur[1], c.nb[1]); b >= 0; b--)
    for (d = maxPieces(montant, c.valeur[2], c.nb[2]); d >= 0; d--)
    for (e = maxPieces(montant, c.valeur[3], c.nb[3]); e >= 0; e--)
    for (f = maxPieces(montant, c.valeur[4], c.nb[4]); f >= 0; f--)
    for (g = maxPieces(montant, c.valeur[5], c.nb[5]); g >= 0; g--)
    {
        if (a * c.valeur[0] + b * c.valeur[1] + d * c.valeur[2]
            + e * c.valeur[3] + f * c.valeur[4] + g * c.valeur[5] == montant)
        {
            rendu[0] = a;
            rendu[1] = b;
            rendu[2] = d;
            rendu[3] = e;
            rendu[4] = f;
            rendu[5] = g;
            return 1;
        }
    }
    return 0;
}

/* Retire les pieces de pieces[] et renvoie la caisse modifiee
   (sert au rendu de monnaie ET au remboursement) */
Caisse retirerPieces(Caisse c, int pieces[NB_TYPES])
{
    for (int i = 0; i < NB_TYPES; i++)
    {
        c.nb[i] = c.nb[i] - pieces[i];
    }
    return c;
}

/* Total de la caisse en centimes */
int totalCaisse(Caisse c)
{
    int total = 0;

    for (int i = 0; i < NB_TYPES; i++)
    {
        total = total + c.nb[i] * c.valeur[i];
    }
    return total;
}

/* Affiche le nombre de pieces de chaque valeur et le total (ex : 12,5 euros) */
void afficherCaisse(Caisse c)
{
    for (int i = 0; i < NB_TYPES; i++)
    {
        printf("Pieces de %d centimes : %d\n", c.valeur[i], c.nb[i]);
    }

    int t = totalCaisse(c);
    if (t % 100 == 0)
    {
        printf("Total : %d euros\n", t / 100);
    }
    else if (t % 10 == 0)
    {
        printf("Total : %d,%d euros\n", t / 100, (t % 100) / 10);
    }
    else
    {
        printf("Total : %d,%02d euros\n", t / 100, t % 100);
    }
}
