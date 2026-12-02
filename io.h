#ifndef IO_H
#define IO_H

#include "livre.h"
#include "adherant.h"

void exporter_livres(const struct livre *tableau, int nmbr_stocker, const char *nom_fichier);
struct livre *importer_livres(struct livre *tableau, int *nmbr_stocker, int *cap_max, const char *nom_fichier);
void exporter_adherants(const struct adherant *tableau, int nmbr_stocker, const char *nom_fichier);
struct adherant *importer_adherants(struct adherant *tableau, int *nmbr_stocker, int *cap_max, const char *nom_fichier);

#endif
