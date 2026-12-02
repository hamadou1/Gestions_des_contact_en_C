#ifndef CONTACT_H_INCLUDED
#define CONTACT_H_INCLUDED

typedef struct{
    char nom[50];
    char prenom[30];
    char numero[10];
} Contact;

void saisir_contact(Contact *c);
void afficher_contact(Contact c);

void permuter(Contact *a, Contact *b);
#endif // CONTACT_H_INCLUDED
