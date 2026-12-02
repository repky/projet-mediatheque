#include <stdio.h>
#include <stdlib.h>
#include "io.h"

void exporter_livres(const struct livre *tableau, int nmbr_stocker, const char *nom_fichier) {
    FILE *f = fopen(nom_fichier, "w");
    if (!f) {
        perror("Erreur d'ouverture du fichier");
        return;
    }
    for (int i = 0; i < nmbr_stocker; i++) {
        fprintf(f, "%d %s %s %.2f %d\n", tableau[i].id, tableau[i].titre, tableau[i].auteur, tableau[i].prix, tableau[i].annee);
    }
    fclose(f);
    printf("Export des livres reussi dans %s !\n", nom_fichier);
}

struct livre* importer_livres(struct livre *tableau, int *nmbr_stocker, int *cap_max, const char *nom_fichier) {
    FILE *f = fopen(nom_fichier, "r");
    if (!f) {
        printf("Fichier %s introuvable.\n", nom_fichier);
        return tableau;
    }
    struct livre temp;
    while (fscanf(f, "%d %s %s %f %d", &temp.id, temp.titre, temp.auteur, &temp.prix, &temp.annee) == 5) {
        if (*nmbr_stocker >= *cap_max) {
            *cap_max = (*cap_max == 0) ? 2 : (*cap_max * 2);
            tableau = realloc(tableau, sizeof(struct livre) * (*cap_max));
        }
        tableau[*nmbr_stocker] = temp;
        (*nmbr_stocker)++;
    }
    fclose(f);
    printf("Import des livres termine depuis %s !\n", nom_fichier);
    return tableau;
}

void exporter_adherants(const struct adherant *tableau, int nmbr_stocker, const char *nom_fichier) {
    FILE *f = fopen(nom_fichier, "w");
    if (!f) {
        perror("Erreur d'ouverture du fichier");
        return;
    }
    for (int i = 0; i < nmbr_stocker; i++) {
        fprintf(f, "%d %s %s %d\n", tableau[i].id, tableau[i].nom, tableau[i].prenom, tableau[i].nb_emprunts);
    }
    fclose(f);
    printf("Export des adherants reussi dans %s !\n", nom_fichier);
}

struct adherant* importer_adherants(struct adherant *tableau, int *nmbr_stocker, int *cap_max, const char *nom_fichier) {
    FILE *f = fopen(nom_fichier, "r");
    if (!f) {
        printf("Fichier %s introuvable.\n", nom_fichier);
        return tableau;
    }
    struct adherant temp;
    while (fscanf(f, "%d %s %s %d", &temp.id, temp.nom, temp.prenom, &temp.nb_emprunts) == 4) {
        if (*nmbr_stocker >= *cap_max) {
            *cap_max = (*cap_max == 0) ? 2 : (*cap_max * 2);
            tableau = realloc(tableau, sizeof(struct adherant) * (*cap_max));
        }
        tableau[*nmbr_stocker] = temp;
        (*nmbr_stocker)++;
    }
    fclose(f);
    printf("Import des adherants termine depuis %s !\n", nom_fichier);
    return tableau;
}