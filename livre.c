#include <stdio.h>
#include <stdlib.h>
#include "livre.h"
#include <string.h>

void afficher_un_livre(struct livre l){
    printf("id : %d  ",l.id);
    printf("titre : %s  ",l.titre);
    printf("auteur : %s  ",l.auteur);
    printf("prix : %0.00f  ",l.prix);
    printf("annee : %d  ",l.annee);
    
};

void afficher_liste_livres(const struct livre *tableau, int nmbr_stocker){
     if (nmbr_stocker == 0) {
        printf("la liste est vide pour l'instant");
     }
     else{
        for(int i = 0 ; i < nmbr_stocker ; i++){
            afficher_un_livre(tableau[i]);
        }
     }


};

struct livre* ajouter_livres(struct livre *tableau, int *nmbr_stocker, int *cap_max){
            if (*nmbr_stocker >=  *cap_max) {
                if (*cap_max ==0){
                    *cap_max += 2;
                }
               else{
                *cap_max *= 2 ;

            }
                tableau = realloc(tableau, sizeof(struct livre) * (*cap_max));  }          
            printf("donner l'id\n");
            scanf("%d",&tableau[*nmbr_stocker].id);
            printf("donner le titre \n");
            scanf("%s",tableau[*nmbr_stocker].titre);
            printf("donner le nom d'auteur\n");
            scanf("%s",tableau[*nmbr_stocker].auteur);
            printf("donner le prix\n");
            scanf("%f",&tableau[*nmbr_stocker].prix);
            printf("donner l'anner de la creation du  livre\n");
            scanf("%d",&tableau[*nmbr_stocker].annee);
            (*nmbr_stocker)++;
    return tableau;
};        
void modification(struct livre *tableau, int nmbr_stocker) {
    int id_recherche;
    int trouve = -1;
    printf("Entrez l'ID du livre a modifier : ");
    scanf("%d", &id_recherche);
    for (int i = 0; i < nmbr_stocker; i++) {
        if (tableau[i].id == id_recherche) {
            trouve = i;
            break; 
        }
    }
    if (trouve != -1) {
        printf("Modifier le titre : \n");
        scanf("%s", tableau[trouve].titre);
        printf("Modifier l'auteur : \n");
        scanf("%s", tableau[trouve].auteur);
        printf("Modifier le prix : \n");
        scanf("%f", &tableau[trouve].prix);
        printf("Modifier l'annee : \n");
        scanf("%d", &tableau[trouve].annee);
    } else {
        printf("Livre avec l'ID %d introuvable.\n", id_recherche);
    }
};

void supprimer_livre(struct livre *tableau, int *nmbr_stocker) {
    int id_recherche;
    int trouve = -1;
    printf("Entrez l'ID du livre a supprimer : ");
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
        printf("Livre supprime avec succes !\n"); 
        tableau = realloc(tableau,sizeof(struct livre) * (*nmbr_stocker));
    } else {
        printf("Livre avec l'ID %d introuvable.\n", id_recherche);
    }
};

void trier_livres_par_prix(struct livre *tableau, int nmbr_stocker){
    for(int i = 0; i < nmbr_stocker ; i++ ){
        for(int j = i+1 ; j < nmbr_stocker ; j++){
            if (tableau[j].prix < tableau[i].prix){
                struct livre remplacage = tableau[i];
                tableau[i] = tableau[j];
                tableau[j] = remplacage;
            }
        }
    }
};


void dedupliquer_livres(struct livre *tableau, int *nmbr_stocker){
    int taille_depart = *nmbr_stocker;
    for (int i = 0; i < *nmbr_stocker; i++){
        for(int j = i+1; j < *nmbr_stocker ; j++){
            if (strcmp(tableau[i].titre, tableau[j].titre) == 0 && strcmp(tableau[i].auteur, tableau[j].auteur) == 0){
                int trouve = j;
             for (int l = trouve; l < (*nmbr_stocker) - 1; l++) {
            tableau[l] = tableau[l + 1]; 
            
        }
        (*nmbr_stocker)--; 
        j--;
        printf("Livre supprime avec succes !\n"); 
            }
        }
    }
    if (*nmbr_stocker < taille_depart && *nmbr_stocker > 0) {
        tableau = realloc(tableau, sizeof(struct livre) * (*nmbr_stocker));
}
};

