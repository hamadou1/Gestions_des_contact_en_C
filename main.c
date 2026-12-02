#include <stdio.h>
#include <stdlib.h>
#include "fichier.h"
#define green "\033[32m"
#define reset "\033[0m"


int main()
{
 Contact mon_contact;
 int choix;

 do{
    printf(green"\n----------------------------\n");
    printf("\n    MENU CONTACT            \n");
    printf("\n----------------------------\n"reset);
    printf("\n 1. ajouter  contacte \n");
    printf(" 2. voir les contactes \n");
    printf(" 3. supprimer un contacte\n");
    printf(" 4. modifier un contacte\n");
    printf(" 5. rehcerche un contacte\n");
    printf(" 0. Quitter \n");
    printf("\nQue voulez vous faire ? :");
    scanf("%d", &choix);

    switch(choix){
        case 1: saisir_contact(&mon_contact); sauvegarde_contact(mon_contact); break;
        case 2: afficher_tous_les_contact();break;
        case 3:
            char nom_a_supprimer[50];
            printf("\n Entrez le nom a supprimer !\n");
            scanf("%s", nom_a_supprimer);
            supprimer_contact(nom_a_supprimer); break;
        case 4:
            printf("\n Entrez le nom a modifier !\n");
            scanf("%s", nom_a_supprimer);
            modifier_contact(nom_a_supprimer);
        case 5:
            printf("\nEntrez le nom a chercher !\n");
            scanf("%s", nom_a_supprimer);
            chercher_contact(nom_a_supprimer);
        case 0: printf(green"   Aurevoir  \n"reset); break;
        default: printf("Choix invalid !\n"); break;
    }
 }while(choix!=0);
    return 0;
}
