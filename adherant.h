#ifndef ADHERANT_H
#define ADHERANT_H

struct adherant {
    int id;
    char nom[50];
    char prenom[50];
    int nb_emprunts;
};

void afficher_un_adherant(struct adherant l);
void afficher_liste_adherants(const struct adherant *tableau, int nmbr_stocker);
struct adherant *ajouter_adherant(struct adherant *tableau, int *nmbr_stocker, int *cap_max);
void modifier_adherant(struct adherant *tableau, int nmbr_stocker);
void supprimer_adherant(struct adherant *tableau, int *nmbr_stocker);
void trier_adherants_par_nom(struct adherant *tableau, int nmbr_stocker);
void dedupliquer_adherants(struct adherant *tableau, int *nmbr_stocker);

#endif
