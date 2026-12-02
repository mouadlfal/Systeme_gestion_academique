#include "stats.h"

double calculer_moyenne(const double *notes, int n) {
    double somme = 0;
    int i;
    for (i = 0; i < n; i++) {
        somme += notes[i];
    }
    return somme / n;
}

const char* determiner_mention(double moyenne) {
    if (moyenne >= 16) return "Admis avec Mention Tres Bien";
    if (moyenne >= 14) return "Admis avec Mention Bien";
    if (moyenne >= 12) return "Admis avec Mention Assez Bien";
    if (moyenne >= 10) return "Admis avec Mention Passable";
    return "Ajourne";
}