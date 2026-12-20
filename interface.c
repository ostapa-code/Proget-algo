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
Distributeur demarrer(void)
{
    Distributeur d;
    int i = 0;

    printf("=== Demarrage du distributeur ===\n");

    /* 1) Fond de caisse : nombre de pieces de chaque valeur */
    d.caisse = initCaisse();
    for (i = 0; i < NB_TYPES; i++)
    {
        printf("Nombre de pieces de %d centimes : ", d.caisse.valeur[i]);
        d.caisse.nb[i] = lireEntier(0, 100);
    }

    /* 2) Stock de chaque boisson */
    initialiserBoissons(d.catalogue);
    for (i = 0; i < NB_BOISSONS; i++)
    {
        printf("Stock de %s : ", d.catalogue[i].nom);
        d.catalogue[i].stock = lireEntier(0, 50);
    }

    /* 3) Statistiques a zero */
    d.stats = initialiserStats();

    /* 4) Code proprietaire */
    printf("Code proprietaire (4 chiffres) : ");
    d.code = lireEntier(1000, 9999);

    /* 5) La machine est en marche */
    d.enMarche = 1;

    return d;
}
int menuPrincipal(Distributeur d)
{
    int choix = 0;

    printf("\n===== DISTRIBUTEUR DE BOISSONS =====\n");
    afficherBoissons(d.catalogue);
    
    printf("%d - Etat de la caisse (proprietaire)\n", CHOIX_CAISSE);
    printf("%d - Menu proprietaire\n", CHOIX_PROPRIETAIRE);
    printf("Votre choix : ");

    do
    {
        choix = lireEntier(1, 9);
        if (choix == 6 || choix == 7)
        {
            printf("Ce choix n'existe pas, recommencez : ");
        }
    } while (choix == 6 || choix == 7);

    return choix;
}

int verifierCode(int code)
{
    int essai = 0;
    int saisie = 0;

    for (essai = 1; essai <= 3; essai++)
    {
        printf("Code proprietaire : ");
        saisie = lireEntier(0, 9999);

        if (saisie == code)
        {
            return 1;
        }

        printf("Code faux, il reste %d essai(s).\n", 3 - essai);
    }

    printf("Acces refuse.\n");
    return 0;
}
