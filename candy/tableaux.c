#include "tableau.h"
#include "affichage_console.h"
#include "variable_global.h"

////////////////////////////////////////////////////////////////////
//////////////////////////// personnalisation /////////////////////
//////////////////////////////////////////////////////////////////////





void afficher(char **tab){            //////////fonction test
    SetConsoleOutputCP(65001);
    int i, taille = sizeof(tab);
    printf("\n");
    for(i = 0; i <= taille; i++){
        printf("%3d | %3s \n", i + 1,tab[i]);

    }
    sleep(3);
}

void affichagetableau(int taille_x, int taille_y, char *tab1[taille_y][taille_x], int curx, int cury, int sel) {
    SetConsoleOutputCP(65001);
    printf("\t\t                         ,--.                                         ,--.      \n");
    printf("\t\t  ,---. ,--,--.,--,--,  ,-|  |,--. ,--.     ,---.,--.--.,--.,--. ,---. |  ,---.  \n");
    printf("\t\t | .--'' ,-.  ||      \\\\'.-. | \\  '  /     | .--'|  .--'|  ||  |(  .-' |  .-.  | \n");
    printf("\t\t \\ `--.\\ '-'  ||  ||  |\\ `-' |  \\   '      \\ `--.|  |   '  ''  '.-'  `)|  | |  | \n");
    printf("\t\t  `---' `--`--'`--''--' `---' .-'  /        `---'`--'    `----' `----' `--' `--' \n");
    printf("\t\t                               `---'                                              \n");

    printf("\n\n\n\n\t\t\t\t");

    // Ligne du haut
    printf("┌");
    for (int i = 0; i < taille_x - 1; i++) printf("───┬");
    printf("───┐\n");
    // Lignes du tableau
    for (int i = 0; i < taille_y; i++) {
        printf("\t\t\t\t");
        printf("│");
        for (int j = 0; j < taille_x; j++) {
            if(i == cury && j == curx){
                if(sel){
                    printf("\x1b[47m\x1b[30m%3s\x1b[0m │", tab1[i][j]);
                }
                else{
                    printf("\x1b[43m\x1b[30m%3s\x1b[0m │", tab1[i][j]);
                }
            }
            else{
                printf("%3s │", tab1[i][j]);
            }
        }
        // Ligne de séparation ou ligne du bas
        if (i < taille_y - 1) {
            printf("\n\t\t\t\t├");

            for (int k = 0; k < taille_x - 1; k++){
                printf("───┼");
            }
            printf("───┤\n");
        }
    }
    // Ligne finale
    printf("\n\t\t\t\t└");

    for (int i = 0; i < taille_x - 1; i++) printf("───┴");
    printf("───┘");
}



///////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////affichage cadre de jeux /////////////////
/////////////////////////////////////////////////////////////////////




void tab_aleatoire(char *tab_emoji[5], int taille_x, int taille_y, char **tab1[taille_x][taille_y]) {
    SetConsoleOutputCP(65001);
    int j;
    for(int i = 0; i < taille_x; i++){
        printf("\n");
        for(int h = 0;h < taille_y; h++){
            j = rand() % 5;
            tab1[i][h] = tab_emoji[j];
            printf("%-5s",tab1[i][h]);
        }
    }
    printf("\n");
}


