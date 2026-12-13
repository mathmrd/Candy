#define MAX_PSEUDO 100
#define MAX_LIGNE 100
#define FICHIER "donnes.txt"
#include "sauvegarde.h"




void sauvegarde(char pseudo[], int *vie , int *niveau){
    printf("Entrez votre pseudo : ");

    char buffer[MAX_PSEUDO];
    char complet[120];
    int existe = 0;
    scanf("%99s",pseudo);

    sprintf(complet, "%d %d %s", *niveau, *vie, pseudo);

    FILE *f = fopen("donnes.txt", "r");
    if (f != NULL) {

        while (fscanf(f, "%99s", buffer) == 1) {// On lit chaque mot du fichier
            if (strcmp(buffer, complet) == 0) {
                existe = 1;
                break;
            }
        }
        fclose(f);
    }

    if (existe) {
        printf("Pseudo déjà utilisé.\n");
    } else {
        // Si pas trouvé, on ouvre en append (ajout)
        f = fopen("donnes.txt", "a");
        if (f == NULL) {
            perror("Erreur ouverture fichier");

        }

        fprintf(f, "%s\n", complet);
        fclose(f);

        printf("Pseudo enregistré.\n");
        }
    }

//#############################charger############################################################


int charger(char pseudo[], int *vie,int *niveau) {

    printf("Entrez votre pseudo : ");
    scanf("%s", pseudo);

    FILE* f = fopen("donnes.txt", "r");
    if (f == NULL) {

        printf("Erreur : impossible d'ouvrir le fichier.\n");
        fopen("donnes.txt", "w");
        return 1;
    }

    char ligne[MAX_LIGNE];
    int trouve = 0;

    while (fgets(ligne, MAX_LIGNE, f)) {
        // Vérifier que la ligne est assez longue
        if (strlen(ligne) < 3)
            continue;

        // extraire niveau (1 chiffre)
       *niveau = ligne[0] - '0';

        // extraire vies (1 chiffre)
       *vie = ligne[1] - '0';

        // extraire pseudo (à partir du 3e caractère)
        char pseudo_fichier[50];
        strcpy(pseudo_fichier, ligne + 2);

        // retirer le saut de ligne
        pseudo_fichier[strcspn(pseudo_fichier, "\n")] = '\0';

        // comparer
        if (strcmp(pseudo, pseudo_fichier) == 0) {
            printf("\n Joueur trouve ! \n");
            printf("Pseudo : %s\n", pseudo);
            printf("Niveau : %d\n", *niveau);
            printf("Vies restantes : %d\n", *vie);

            trouve = 1;
            break;
        }
    }

    fclose(f);

    // Si le pseudo n'est pas trouvé → on l'ajoute au fichier
    if (!trouve) {
        printf("\nPseudo non trouve. .\n");

    }
    sleep(2);
    return 0;
}


