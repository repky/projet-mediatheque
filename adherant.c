#include <stdio.h>
#include <stdlib.h>
#include "adherant.h"
#include <string.h>

void afficher_un_adherant(struct adherant l){
    printf("%d",l.id);
    printf("%s",l.nom);
    printf("%s",l.prenom);
    printf("%d",l.nb_emprunts);
    
};

void afficher_liste_adherants(const struct adherant *tableau, int nmbr_stocker){
     if (nmbr_stocker == 0) {
        printf("aucun adheant est inscrit.");
     }
     else{
        for(int i = 0 ; i < nmbr_stocker ; i++){
            afficher_un_adherant(tableau[i]);
        }
     }


};

struct adherant* ajouter_adherant(struct adherant *tableau, int *nmbr_stocker, int *cap_max){
            if (*nmbr_stocker >=  *cap_max) {
                if (*cap_max ==0){
                    *cap_max += 2;
                }
               else{
                *cap_max *= 2 ;

            }
                tableau = realloc(tableau, sizeof(struct adherant) * (*cap_max));  }          
            printf("donner l'id\n");
            scanf("%d",&tableau[*nmbr_stocker].id);
            printf("donner le nom \n");
            scanf("%s",tableau[*nmbr_stocker].nom);
            printf("donner le prenom \n");
            scanf("%s",tableau[*nmbr_stocker].prenom);
            printf("donner le nombre d'emptunts \n");
            scanf("%d",&tableau[*nmbr_stocker].nb_emprunts);
            (*nmbr_stocker)++;
    return tableau;
};        
void modifier_adherant(struct adherant *tableau, int nmbr_stocker){
    int id_recherche;
    int trouve = -1;
    printf("Entrez l'ID d'adherant a modifier : ");
    scanf("%d", &id_recherche);
    for (int i = 0; i < nmbr_stocker; i++) {
        if (tableau[i].id == id_recherche) {
            trouve = i;
            break; 
        }
    }
    if (trouve != -1) {
            printf("modifier l'id\n");
            scanf("%d",&tableau[trouve].id);
            printf("modifier le nom \n");
            scanf("%s",tableau[trouve].nom);
            printf("modifier le prenom \n");
            scanf("%s",tableau[trouve].prenom);
            printf("modifier le nombre d'emptunts \n");
            scanf("%d",&tableau[trouve].nb_emprunts);
    } else {
        printf("adherant avec l'ID %d introuvable.\n", id_recherche);
    }
};

void supprimer_adherant(struct adherant *tableau, int *nmbr_stocker) {
    int id_recherche;
    int trouve = -1;
    printf("Entrez l'ID d'adherant a supprimer : ");
    scanf("%d", &id_recherche);
    for (int i = 0; i < *nmbr_stocker; i++) {
        if (tableau[i].id == id_recherche) {
            trouve = i;
            break; 
        }
    }
    if (trouve != -1) {
        for (int j = trouve; j < (*nmbr_stocker) - 1; j++) {
            tableau[j] = tableau[j + 1]; 
        }
        (*nmbr_stocker)--; 
        printf("adherant supprimé avec succes !\n"); 
        tableau = realloc(tableau,sizeof(struct adherant) * (*nmbr_stocker));
    } else {
        printf("Livre avec l'ID %d introuvable.\n", id_recherche);
    }
};

void trier_adherants_par_nom(struct adherant *tableau, int nmbr_stocker) {
    for (int i = 0; i < nmbr_stocker - 1; i++) {
        for (int j = i + 1; j < nmbr_stocker; j++) {
            if (strcmp(tableau[i].nom, tableau[j].nom) > 0) {
                struct adherant temp = tableau[i];
                tableau[i] = tableau[j];
                tableau[j] = temp;
            }
        }
    }
};

void dedupliquer_adherants(struct adherant *tableau, int *nmbr_stocker){
    int taille_depart = *nmbr_stocker;
    for (int i = 0; i < *nmbr_stocker; i++){
        for(int j = i+1; j < *nmbr_stocker ; j++){
            if (strcmp(tableau[i].nom, tableau[j].nom) == 0 && strcmp(tableau[i].prenom, tableau[j].prenom) == 0){
                int trouve = j;
             for (int l = trouve; l < (*nmbr_stocker) - 1; l++) {
            tableau[l] = tableau[l + 1]; 
            
        }
        (*nmbr_stocker)--; 
        j--;
        printf("adheant supprimé avec succes !\n"); 
            }
        }
    }
    if (*nmbr_stocker < taille_depart && *nmbr_stocker > 0) {
        tableau = realloc(tableau, sizeof(struct adherant) * (*nmbr_stocker));
}
};

