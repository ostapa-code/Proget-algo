/* Programme principal
   Responsable : Ostap Alban */
#include <stdio.h>
#include "interface.h"

int main(void) {
    Distributeur d = demarrer();
    int choix = 0;
    do
    {
    choix = menuPrincipal(d);
     
     switch(choix)
     {
     case -1:
                d.enMarche = 0;
                break;
     case 1: case 2: case 3: case 4: case 5:
     d = vendreBoisson(d, choix - 1);
     break;
     
     
     case CHOIX_CAISSE:
     if (verifierCode(d.code))
     {
     afficherCaisse(d.caisse);
     }
     break;
     
     
     case CHOIX_PROPRIETAIRE:
     if (verifierCode(d.code))
     {
     d = menuProprietaire(d);
     }
     break;
     }
     }while (d.enMarche == 1);
     
     
     return 0;
}
