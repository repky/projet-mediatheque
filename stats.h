#ifndef STATS_H
#define STATS_H

#include "livre.h"

float calculer_prix_moyen(const struct livre *tableau, int nmbr_stocker);
void afficher_livre_plus_cher(const struct livre *tableau, int nmbr_stocker);
float calculer_pourcentage_recents(const struct livre *tableau, int nmbr_stocker, int annee_seuil);

#endif