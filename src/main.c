#include <stdio.h>
#include "etudiant.h"

int main() {
    Etudiant e1 = {1, "Ahmed Benani", {15.5, 17.0, 16.0, 18.0}};
    Etudiant e2 = {2, "Sara Alaoui", {8.0, 9.5, 7.0, 11.0}};

    afficher_etudiant(&e1);
    afficher_etudiant(&e2);

    return 0;
}