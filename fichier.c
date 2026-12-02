#include <stdio.h>
#include <string.h>
#include "fichier.h"
#define red "\033[31m"
#define green "\033[32m"
#define reset "\033[0m"

//sauvegarde des contact dans le ficher contacts.txt
void sauvegarde_contact(Contact c){
FILE *contacts = fopen("contacts.txt", "a");
if(contacts==NULL){
    printf(red"Impossible d'ouvrire le fichier\n"reset);
    return;
}
fprintf(contacts, "%s %s %s\n", c.nom,  c.prenom,  c.numero);
fclose(contacts);

printf(green "Contacte sauvegarde avec succes !" reset);
}
//afficher les contacte
void afficher_tous_les_contact(){
    Contact tmp;
    Contact list[100];
    int nb_contact=0;

    FILE *contacts= fopen("contacts.txt", "r");
    if(contacts==NULL){
        printf(red "Aucun contact enregistre pour le moment !" reset);
        return;
    }

    while(fscanf(contacts, "%s %s %s", tmp.nom,  tmp.prenom,  tmp.numero)==3){
            list[nb_contact]=tmp;
            nb_contact++;
    }
    fclose(contacts);
    int i,j;

    for(i=0; i<nb_contact-1;i++){
        for(j=0; j<nb_contact-i-1;j++){
            if(strcmp(list[j].nom, list[j+1].nom)>0){
                permuter(&list[j], &list[j+1]);
            }
        }
    }

    printf("\n=============================\n");
    printf("\n  LISTE DES CONTACTS TRIEES  \n");
    printf("\n=============================\n");

    for(i=0; i<nb_contact; i++){
        afficher_contact(list[i]);
    }
}


//supprimer un contact
void supprimer_contact(char *nom_a_supprimer){
    Contact temp;
    int trouve=0;
     FILE *contacts= fopen("contacts.txt", "r");
     FILE *contacts_temp = fopen("contacts_temp.txt", "w");

     if(contacts==NULL || contacts_temp==NULL){
        printf("Impossible d'ouvrir le fichier\n");
        return;
     }
     while(fscanf(contacts, "%s %s %s",temp.nom,  temp.prenom,  temp.numero)==3){

        if(strcmp(temp.nom, nom_a_supprimer)==0){
            trouve=1;
        }
        else{
            fprintf(contacts_temp, "%s  %s  %s\n", temp.nom,   temp.prenom,   temp.numero);
        }
     }

    fclose(contacts);
    fclose(contacts_temp);

    if(trouve==1){
        remove("contacts.txt");
        rename("contacts_temp.txt", "contacts.txt");
        printf(green"Le contacte supprimer avec succes !\n"reset);
    }
    else{
        remove("contacts_temp.txt");
        printf(red"Contacte introuvable !\n"reset);
    }
}

// fonction pour modifier un contacte
void modifier_contact(char *nom_a_modifier){
    Contact tempon;
    Contact nouveau;
    int trouve=0;

    FILE *contacts= fopen("contacts.txt", "r");
    FILE *contacts_tempon= fopen("contacts_tempon.txt", "w");

    if(contacts==NULL || contacts_tempon==NULL){
        printf(red "impossible de trouve le contacte \n"reset);
        return;
    }
    while(fscanf(contacts, "%s  %s  %s", tempon.nom,  tempon.prenom,  tempon.numero)==3){
        if(strcmp(tempon.nom,nom_a_modifier)==0){
            trouve=1;
            printf("Entrez le nouveau nom :");
            scanf("%s", nouveau.nom);
            printf("\nEntrez le nouveau prenom :");
            scanf("%s", nouveau.prenom);
            printf("\nEntrez le nouveau numero :");
            scanf("%s", nouveau.numero);

            fprintf(contacts_tempon, "%s  %s  %s\n", nouveau.nom,  nouveau.prenom,  nouveau.numero);

        }
        else{
            fprintf(contacts_tempon, "%s  %s  %s\n", tempon.nom,  tempon.prenom,  tempon.numero);
        }
    }
    fclose(contacts);
    fclose(contacts_tempon);

    if(trouve==1){
        remove("contacts.txt");
        rename("contacts_tempon.txt", "contacts.txt");
        printf(green "Contact modifier avec succes !\n"reset);
    }
    else{
        remove("contacts_tempon.txt");
        printf(red "contacte non existant !\n"reset);
    }
}

//la recherche d'un contacte
void chercher_contact(char *nom_a_chercher){
    Contact temp;
    int trouve=0;

    FILE *contacts= fopen("contacts.txt", "r");

    if(contacts==NULL){
        printf("Impossible d'effectuer la rechercher\n");
        return;
    }

    while(fscanf(contacts, "%s  %s  %s\n", temp.nom,  temp.prenom,  temp.numero)==3){
        if(strcmp(temp.nom, nom_a_chercher)==0){
            trouve=1;
            afficher_contact(temp);
        }
    }
    fclose(contacts);


    if(trouve==0){
        printf(red"le nom est introuvable\n"reset);
    }
}
