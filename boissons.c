#include <stdio.h>
#include <string.h>
#include "boissons.h"

/* Remplit le catalogue (noms et prix du sujet) avec des stocks a 0 */
void initialiserBoissons(Boisson catalogue[NB_BOISSONS]){
    catalogue[0].prix=80;
    strcpy(catalogue[0].nom, "Cappuccino");
    catalogue[0].stock=0;

    catalogue[1].prix=70;
    strcpy(catalogue[1].nom, "Expresso");
    catalogue[1].stock=0;

    catalogue[2].prix=120;
    strcpy(catalogue[2].nom, "Chocolat");
    catalogue[2].stock=0;

    catalogue[3].prix=110;
    strcpy(catalogue[3].nom, "Thé citron");
    catalogue[3].stock=0;

    catalogue[4].prix=180;
    strcpy(catalogue[4].nom, "Potage");
    catalogue[4].stock=0;
}

/* Renvoie 1 si la boisson i existe et a du stock, 0 sinon */
int estDisponible(Boisson catalogue[NB_BOISSONS], int i){
    if (i>=0 && i<NB_BOISSONS && catalogue[i].stock > 0){
        return 1;
    }
    return 0;
}

/* Enleve 1 au stock de la boisson i.
   Renvoie 1 si reussi, 0 si elle n'est pas disponible */
int retirerBoisson(Boisson catalogue[NB_BOISSONS], int i){
    if (i>=0 && i<NB_BOISSONS && catalogue[i].stock > 0 ){
        catalogue[i].stock -- ;
        return 1;
    }
    return 0;
}

/* Ajoute quantite au stock de la boisson i.
   Renvoie 1 si reussi, 0 si i ou quantite est invalide */
int approvisionnerBoisson(Boisson catalogue[NB_BOISSONS], int i, int quantite){
    if(quantite>=0 && i>=0 && i<NB_BOISSONS ){
        catalogue[i].stock += quantite ;
        return 1;
    }
    return 0;
}

/* Affiche les boissons disponibles, numerotees de 1 a 5, avec leur prix */
void afficherBoissons(Boisson catalogue[NB_BOISSONS]){
    for (int i=0; i<NB_BOISSONS; i++){
        if (catalogue[i].stock > 0 ){
            printf ("%d) - %s coute %.2f euro \n",i+1,catalogue[i].nom,catalogue[i].prix/100.0);
        }
    }
}

/* Affiche le stock de toutes les boissons (pour le proprietaire) */
void afficherStocks(Boisson catalogue[NB_BOISSONS]){
    for (int i=0; i<NB_BOISSONS; i++){
            printf ("Il y a %d  %s(%d) de %.2f euro \n",catalogue[i].stock,catalogue[i].nom,i+1,catalogue[i].prix/100.0);   
    }
}

