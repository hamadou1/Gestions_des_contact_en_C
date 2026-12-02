#include<stdio.h>
#include "contact.h"
#define red "\033[31m"
#define green "\033[32m"
#define reset "\033[0m"

//fonction saisir les donne du contact
void saisir_contact(Contact *c){
    printf("\n Entrez votre nom :");
    scanf("%s", c->nom);
    printf("\n Entrez votre prenom :");
    scanf("%s", c->prenom);
    printf("\n Entrez votre numero :");
    scanf("%s", c->numero);
}
// fonction pour afficher les contacts
void afficher_contact(Contact c){
    printf(" votre nom     est :"red" %s\n", c.nom);
    printf(reset " votre prenom  est :"red" %s\n", c.prenom);
    printf(reset" votre numero  est :"red" %s\n", c.numero);
    printf(reset"\n....................................\n");
}

//tri par selection
void permuter(Contact *a, Contact *b){
    Contact tmp= *a;
    *a= *b;
    *b= tmp;
}
