#include <stdio.h>
#include <stdlib.h>
#include "livre.h"
#include "adherant.h"
#include "stats.h"
#include "io.h"

int main(void) {
    struct livre *mes_livres = NULL;
    int nb_livres = 0, cap_livres = 0;
    struct adherant *mes_adherants = NULL;
    int nb_adherants = 0, cap_adherants = 0;
    int choix = 0;
    do {
        printf("\n=========================================\n");
        printf("      GESTION DE LA MEDIATHEQUE (C)\n");
        printf("=========================================\n");
        printf(" 1. Ajouter un livre\n");
        printf(" 2. Afficher la liste des livres\n");
        printf(" 3. Modifier un livre\n");
        printf(" 4. Supprimer un livre\n");
        printf(" 5. Trier les livres par prix\n");
        printf(" 6. Dedupliquer les livres\n");
        printf(" 7. Ajouter un adherant\n");
        printf(" 8. Afficher la liste des adherants\n");
        printf(" 9. Modifier un adherant\n");
        printf("10. Supprimer un adherant\n");
        printf("11. Trier les adherants par nom\n");
        printf("12. Dedupliquer les adherants\n");
        printf("13. Afficher les statistiques sur les livres\n");
        printf("14. Exporter les donnees dans des fichiers\n");
        printf("15. Importer les donnees depuis des fichiers\n");
        printf(" 0. Quitter le programme\n");
        printf("-----------------------------------------\n");
        printf("Votre choix : ");
        scanf("%d", &choix);
        switch (choix) {
            case 1: mes_livres = ajouter_livres(mes_livres, &nb_livres, &cap_livres); break;
            case 2: afficher_liste_livres(mes_livres, nb_livres); break;
            case 3: modification(mes_livres, nb_livres); break;
            case 4: supprimer_livre(mes_livres, &nb_livres); break;
            case 5: trier_livres_par_prix(mes_livres, nb_livres); printf("Tri effectue.\n"); break;
            case 6: dedupliquer_livres(mes_livres, &nb_livres); break;
            case 7: mes_adherants = ajouter_adherant(mes_adherants, &nb_adherants, &cap_adherants); break;
            case 8: afficher_liste_adherants(mes_adherants, nb_adherants); break;
            case 9: modifier_adherant(mes_adherants, nb_adherants); break;
            case 10: supprimer_adherant(mes_adherants, &nb_adherants); break;
            case 11: trier_adherants_par_nom(mes_adherants, nb_adherants); printf("Tri effectue.\n"); break;
            case 12: dedupliquer_adherants(mes_adherants, &nb_adherants); break;
            case 13:
                calculer_prix_moyen(mes_livres, nb_livres);
                afficher_livre_plus_cher(mes_livres, nb_livres);
                calculer_pourcentage_recents(mes_livres, nb_livres, 2000);
                break;
            case 14:
                exporter_livres(mes_livres, nb_livres, "livres.txt");
                exporter_adherants(mes_adherants, nb_adherants, "adherants.txt");
                break;
            case 15:
                mes_livres = importer_livres(mes_livres, &nb_livres, &cap_livres, "livres.txt");
                mes_adherants = importer_adherants(mes_adherants, &nb_adherants, &cap_adherants, "adherants.txt");
                break;
            case 0:
                printf("Fermeture de l'application...\n");
                break;
            default:
                printf("Choix invalide !\n");
        }
    } while (choix != 0);

    free(mes_livres);
    free(mes_adherants);

    return 0;
}