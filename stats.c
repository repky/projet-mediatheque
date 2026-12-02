#include <stdio.h>
#include <stdlib.h>
#include "stats.h"
#include <string.h>

float calculer_prix_moyen(const struct livre *tableau, int nmbr_stocker){
    float somme = 0;
    if (nmbr_stocker == 0) {
        printf("Aucun livre pour calculer la moyenne.\n");
        return 0.0f;}
    for(int i = 0; i< nmbr_stocker ; i++){
        somme += tableau[i].prix;
    }
    float moyenne = somme / nmbr_stocker;
    printf("le prix moyenne des livres est %f",moyenne);
    return moyenne;
};
void afficher_livre_plus_cher(const struct livre *tableau, int nmbr_stocker) {
    if (nmbr_stocker == 0) {
        printf("Aucun livre disponible.\n");
        return;
    }
    int max_idx = 0;
    for (int i = 1; i < nmbr_stocker; i++) {
        if (tableau[i].prix > tableau[max_idx].prix) {
            max_idx = i;
        }
    }
    printf("--- Livre le plus cher (MAX) ---\n");
    afficher_un_livre(tableau[max_idx]);
}

float calculer_pourcentage_recents(const struct livre *tableau, int nmbr_stocker, int annee_seuil) {
    if (nmbr_stocker == 0) {
        printf("Aucun livre disponible.\n");
        return 0.0f;
    }
    int compte = 0;
    for (int i = 0; i < nmbr_stocker; i++) {
        if (tableau[i].annee >= annee_seuil) {
            compte++;
        }
    }
    float pct = ((float)compte / nmbr_stocker) * 100.0f;
    printf("Pourcentage de livres parus depuis %d : %.2f%%\n", annee_seuil, pct);
    return pct;
}