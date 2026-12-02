# Système de gestion académique

Application modulaire en C pour le suivi pédagogique des étudiants :
enregistrement des fiches, calcul de la moyenne et détermination de la mention.

## Structure du projet

```
Systeme_gestion_academique/
├── include/
│   ├── etudiant.h   # structure Etudiant, constante NB_NOTES_MAX, afficher_etudiant()
│   └── stats.h      # calculer_moyenne(), determiner_mention()
├── src/
│   ├── etudiant.c   # affichage d'un étudiant (utilise le module stats)
│   ├── stats.c      # calcul de la moyenne et de la mention
│   └── main.c       # programme de test avec deux étudiants
└── build/           # fichiers générés (.o et exécutable), non versionné
```

## Modules

| Module | Fonction | Rôle |
|---|---|---|
| `stats` | `double calculer_moyenne(const double *notes, int n)` | Retourne la moyenne des `n` notes |
| `stats` | `const char* determiner_mention(double moyenne)` | Retourne la mention selon la moyenne |
| `etudiant` | `void afficher_etudiant(const Etudiant *e)` | Affiche matricule, nom, notes, moyenne et mention |

## Mentions

| Moyenne | Mention |
|---|---|
| ≥ 16 | Admis avec Mention Très Bien |
| ≥ 14 | Admis avec Mention Bien |
| ≥ 12 | Admis avec Mention Assez Bien |
| ≥ 10 | Admis avec Mention Passable |
| < 10 | Ajourné |

## Compilation (depuis la racine du projet)

```
mkdir build
gcc -Wall -Wextra -c src/stats.c    -Iinclude -o build/stats.o
gcc -Wall -Wextra -c src/etudiant.c -Iinclude -o build/etudiant.o
gcc -Wall -Wextra -c src/main.c     -Iinclude -o build/main.o
gcc build/stats.o build/etudiant.o build/main.o -o build/gestion_scolaire
```

- `-c` : compile sans faire l'édition de liens (un `.o` par source)
- `-Iinclude` : indique où se trouvent les fichiers `.h`
- `-Wall -Wextra` : active les avertissements (le projet compile sans aucun)

## Exécution

```
.\build\gestion_scolaire.exe
```

## Résultat attendu

```
Matricule : 1
Nom       : Ahmed Benani
Notes     : 15.50 17.00 16.00 18.00
Moyenne   : 16.63
Mention   : Admis avec Mention Tres Bien

Matricule : 2
Nom       : Sara Alaoui
Notes     : 8.00 9.50 7.00 11.00
Moyenne   : 8.88
Mention   : Ajourne
```

## Points techniques

- **Gardes d'inclusion** (`#ifndef` / `#define` / `#endif`) dans chaque `.h`, pour éviter les inclusions multiples.
- **Compilation séparée** : chaque `.c` est compilé en `.o`, puis l'édition de liens les relie.
- `etudiant.c` inclut `stats.h` car l'affichage appelle le module de statistiques.

## Auteur

Mouad LFAL , CI 1 : Programmation C avancée et complexité
