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

/* Recherche recursive d'un rendu de 'reste' centimes avec les pieces des
   indices idx..NB_TYPES-1, sans depasser le stock de la caisse.
   (Un simple "on prend la plus grosse piece" peut echouer : par exemple
   60 c avec une piece de 50 c et trois de 20 c.) */
static int chercherRendu(Caisse c, int idx, int reste, int rendu[NB_TYPES])
{
    if (reste == 0)
    {
        for (int j = idx; j < NB_TYPES; j++)
        {
            rendu[j] = 0;
        }
        return 1;
    }
    if (idx == NB_TYPES)
    {
        return 0;
    }

    int max = reste / c.valeur[idx];
    if (max > c.nb[idx])
    {
        max = c.nb[idx];
    }
    for (int n = max; n >= 0; n--)
    {
        rendu[idx] = n;
        if (chercherRendu(c, idx + 1, reste - n * c.valeur[idx], rendu) == 1)
        {
            return 1;
        }
    }
    return 0;
}

/* Remplit rendu[] avec les pieces a rendre pour montant centimes.
   Renvoie 1 si c'est possible, 0 sinon. La caisse n'est pas modifiee
   (c est passee par valeur) : c'est retirerPieces qui la modifie. */
int calculerRendu(Caisse c, int montant, int rendu[NB_TYPES])
{
    if (montant < 0)
    {
        return 0;
    }
    return chercherRendu(c, 0, montant, rendu);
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
