# Système de gestion des contactes en C

Un programme en langage C permettant de gérer une liste de contacts (ajout, recherche, modification, suppression), avec sauvegarde des données dans un fichier.

## Fonctionnalités

- Ajouter un nouveau contact
- Afficher tous les contacts
- Rechercher un contact par nom
- Modifier un contact existant
- Supprimer un contact
- Sauvegarder et charger les contacts depuis un fichier

## Technologies

- Langage : C (C99)
- Compilation : GCC
- Stockage : fichier texte (`contacts.txt`)

## Compilation et exécution

```bash
gcc -o contacts main.c -Wall
./contacts
