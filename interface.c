/* Module 3 : Interface
   Responsable : Ostap Alban */
#include <stdio.h>
#include "interface.h"
int lireEntier(int min, int max)
{
    int valeur = 0;
    int lu = 0;
    char c = 0;

    do
    {
        lu = scanf("%d", &valeur);

        if (lu == 0)
        {
            /* l'utilisateur a tape autre chose qu'un nombre :
               on lit les caracteres restants jusqu'a la fin de la ligne */
            do
            {
                scanf("%c", &c);
            } while (c != '\n');

            printf("Saisie invalide, entrez un nombre.\n");
        }
        else if (valeur < min || valeur > max)
        {
            printf("Valeur hors limites, entrez un nombre entre %d et %d.\n", min, max);
        }
    } while (lu != 1 || valeur < min || valeur > max);

    return valeur;
}
