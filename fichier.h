#ifndef FICHIER_H_INCLUDED
#define FICHIER_H_INCLUDED
#include "contact.h"

void sauvegarde_contact(Contact c);
void afficher_tous_les_contact();
void supprimer_contact(char *nom_a_supprimer);
void modifier_contact(char *nom_a_modifier);
void chercher_contact(char *nom_a_chercher);

#endif // FICHIER_H_INCLUDED
