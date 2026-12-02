#ifndef LIVRE_H
#define LIVRE_H

struct livre {
    int id;
    char titre[100];
    char auteur[100];
    float prix;
    int annee;
};

void afficher_un_livre(struct livre l);
void afficher_liste_livres(const struct livre *tableau, int nmbr_stocker);
struct livre *ajouter_livres(struct livre *tableau, int *nmbr_stocker, int *cap_max);
void modification(struct livre *tableau, int nmbr_stocker);
void supprimer_livre(struct livre *tableau, int *nmbr_stocker);
void trier_livres_par_prix(struct livre *tableau, int nmbr_stocker);
void dedupliquer_livres(struct livre *tableau, int *nmbr_stocker);

#endif
