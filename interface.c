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

         if (lu == EOF)
        {
            return -1;
        }

        if (lu == 0)
        {
            /* l'utilisateur a tape autre chose qu'un nombre :
               on lit les caracteres restants jusqu'a la fin de la ligne */
            while (scanf("%c", &c) == 1 && c != '\n')
            {
            }

            printf("Saisie invalide, entrez un nombre.\n");
        }
        else if (valeur < min || valeur > max)
        {
            printf("Valeur hors limites, entrez un nombre entre %d et %d.\n", min, max);
        }
    } while (lu != 1 || valeur < min || valeur > max);

    return valeur;
}
void afficherPiece(int valeur)
{
    if (valeur == 100)
    {
        printf("1 euro");
    }
    else if (valeur == 200)
    {
        printf("2 euros");
    }
    else
    {
        printf("%d centimes", valeur);
    }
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
        printf("Nombre de pieces de ");
	afficherPiece(d.caisse.valeur[i]);
	printf(" : ");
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

Distributeur vendreBoisson(Distributeur d, int i)
{
    int prix = 0;
    int paye = 0;
    int valeur = 0;
    int k = 0;
    int j = 0;
    int sucre = 0;
    int insere[NB_TYPES] = {0};
    int rendu[NB_TYPES] = {0};

    /* 1) La boisson est-elle disponible ? */
    if (estDisponible(d.catalogue, i) == 0)
    {
        printf("Desole, %s n'est plus disponible.\n", d.catalogue[i].nom);
        return d;
    }

    prix = d.catalogue[i].prix;
    printf("%s : %d,%02d euros\n", d.catalogue[i].nom, prix / 100, prix % 100);
      if (i != INDICE_POTAGE)
    {
        printf("Sucre (0 a 3) : ");
        sucre = lireEntier(0, 3);
        if (sucre == -1)
        {
            d.enMarche = 0;
            return d;
        }
    }
    
    /* 2) Paiement piece par piece */
    while (paye < prix)
    {
        printf("Reste a payer : %d,%02d euros. Inserez une piece (1 ou 2 euros, ou 5, 10, 20, 50 centimes) : ", (prix - paye) / 100, (prix - paye) % 100);
        valeur = lireEntier(1, 200);
        if (valeur == -1)
        {
        d.caisse = retirerPieces(d.caisse, insere);
        d.enMarche = 0;
        return d;
        }
	if (valeur == 1 || valeur == 2)
	{
    		valeur = valeur * 100;
	}
        k = indicePiece(d.caisse, valeur);

        if (k == -1)
        {
            printf("Piece refusee (tapez 2, 1, 50, 20, 10 ou 5).\n");
        }
        else
        {
            d.caisse = ajouterPiece(d.caisse, k);
            insere[k]++;
            paye = paye + valeur;
        }
    }

    /* 3) Rendu de monnaie, ou remboursement */
    if (calculerRendu(d.caisse, paye - prix, rendu) == 1)
    {
        d.caisse = retirerPieces(d.caisse, rendu);
        if (paye > prix)
        {
            printf("Monnaie rendue :");
            for (j = 0; j < NB_TYPES; j++)
            {
                if (rendu[j] > 0)
                {
                    printf(" %d x ", rendu[j]);
		afficherPiece(d.caisse.valeur[j]);
		printf(";");
                }
            }
            printf("\n");
        }
        retirerBoisson(d.catalogue, i);
        d.stats = enregistrerVente(d.stats, i);
        printf("Votre %s est pret. Bonne degustation !\n", d.catalogue[i].nom);
        if (i != INDICE_POTAGE)
        {
        printf("Dose(s) de sucre : %d\n", sucre);
        }
    }
    else
    {
        d.caisse = retirerPieces(d.caisse, insere);
        printf("Monnaie impossible a rendre : vous etes rembourse.\n");
    }

    return d;
}



Distributeur menuProprietaire(Distributeur d)
{
    int choix = 0;
    int i = 0;
    int quantite = 0;

    do
    {
        printf("\n--- MENU PROPRIETAIRE ---\n");
        printf("1 - Approvisionner\n");
        printf("2 - Voir les stocks\n");
        printf("3 - Cloturer la journee\n");
        printf("4 - Bilan de la semaine\n");
        printf("5 - Arreter la machine\n");
        printf("0 - Retour\n");
        printf("Votre choix : ");
        choix = lireEntier(0, 5);

        switch (choix)
        {
        
            case -1:
                d.enMarche = 0;
                break;
            case 1:
        /* boissons */
        afficherStocks(d.catalogue);
        printf("Numero de la boisson (1 a %d) : ", NB_BOISSONS);
        i = lireEntier(1, NB_BOISSONS) - 1;
        printf("Quantite a ajouter : ");
        quantite = lireEntier(0, 50);
        approvisionnerBoisson(d.catalogue, i, quantite);

        /* pieces */
        for (i = 0; i < NB_TYPES; i++)
        {
        printf("Pieces de ");
	afficherPiece(d.caisse.valeur[i]);
	printf(" a ajouter : ");
        quantite = lireEntier(0, 100);
        d.caisse.nb[i] = d.caisse.nb[i] + quantite;
        }
        break;

        case 2:
        afficherStocks(d.catalogue);
        break;

        case 3:
        afficherBilanJour(d.stats, d.catalogue);
        if (d.stats.jourActuel == NB_JOURS - 1)
        {
        afficherBilanSemaine(d.stats, d.catalogue);
        }
        d.stats = passerJourSuivant(d.stats);
        break;

        case 4:
        afficherBilanSemaine(d.stats, d.catalogue);
        break;

        case 5:
        d.enMarche = 0;
        break;
        }
    } while (choix != 0 && d.enMarche == 1);

    return d;
}
