#include "personnalisation.h"
#include "affichage_console.h"
#include "variable_global.h"



////////////////////////////////////////////////////////////////////
int perso_fond(int *couleur_fond,int *couleur_cadre){
    int choix;

    do{
        printf("\nQuelles couleur veux-tu pour ton fond de jeu ?\n");
        printf(" 1 | [NOIR]         2 | [BLEU]           3 | [VERT]\n");
        printf(" 4 | [CYAN]         5 | [ROUGE]          6 | [MAGENTA]\n");
        printf(" 7 | [MARRON]       8 | [LIGHTGRAY]      9 | [DARKGRAY]\n");
        printf("10 | [LIGHTBLUE]   11 | [LIGHTGREEN]    12 | [LIGHTCYAN]\n");
        printf("13 | [LIGHTRED]    14 | [LIGHTMAGENTA]  15 | [JAUNE]\n");
        printf("16 | [BLANC]\n");
        printf("Ton choix : ");
        scanf("%d", &choix);
        printf("\n");
    } while (choix < 1 || choix > 16  );

    switch(choix) {
        case 1:  *couleur_fond = BLACK; break;
        case 2:  *couleur_fond = BLUE; break;
        case 3:  *couleur_fond = GREEN; break;
        case 4:  *couleur_fond = CYAN; break;
        case 5:  *couleur_fond = RED; break;
        case 6:  *couleur_fond = MAGENTA; break;
        case 7:  *couleur_fond = BROWN; break;
        case 8:  *couleur_fond = LIGHTGRAY; break;
        case 9:  *couleur_fond = DARKGRAY; break;
        case 10: *couleur_fond = LIGHTBLUE; break;
        case 11: *couleur_fond = LIGHTGREEN; break;
        case 12: *couleur_fond = LIGHTCYAN; break;
        case 13: *couleur_fond = LIGHTRED; break;
        case 14: *couleur_fond = LIGHTMAGENTA; break;
        case 15: *couleur_fond = YELLOW; break;
        case 16: *couleur_fond = WHITE; break;
    }
}




void perso_cadre(int *couleur_fond,int *couleur_cadre){
    int choix;

    do {
        printf("\nQuelles couleur veux-tu pour ton cadre de jeu ?\n");
        printf("Les couleurs sont :\n");
        printf(" 1 | [NOIR]         2 | [BLEU]           3 | [VERT]\n");
        printf(" 4 | [CYAN]         5 | [ROUGE]          6 | [MAGENTA]\n");
        printf(" 7 | [MARRON]       8 | [LIGHTGRAY]      9 | [DARKGRAY]\n");
        printf("10 | [LIGHTBLUE]   11 | [LIGHTGREEN]    12 | [LIGHTCYAN]\n");
        printf("13 | [LIGHTRED]    14 | [LIGHTMAGENTA]  15 | [JAUNE]\n");
        printf("16 | [BLANC]\n");
        printf("Ton choix : ");
        scanf("%d", &choix);
        printf("\n");
    } while (choix < 1 || choix > 16);

    switch (choix) {
        case 1:  *couleur_cadre = BLACK; break;
        case 2:  *couleur_cadre = BLUE; break;
        case 3:  *couleur_cadre = GREEN; break;
        case 4:  *couleur_cadre = CYAN; break;
        case 5:  *couleur_cadre = RED; break;
        case 6:  *couleur_cadre = MAGENTA; break;
        case 7:  *couleur_cadre = BROWN; break;
        case 8:  *couleur_cadre = LIGHTGRAY; break;
        case 9:  *couleur_cadre = DARKGRAY; break;
        case 10: *couleur_cadre = LIGHTBLUE; break;
        case 11: *couleur_cadre = LIGHTGREEN; break;
        case 12: *couleur_cadre = LIGHTCYAN; break;
        case 13: *couleur_cadre = LIGHTRED; break;
        case 14: *couleur_cadre = LIGHTMAGENTA; break;
        case 15: *couleur_cadre = YELLOW; break;
        case 16: *couleur_cadre = WHITE; break;
    }
}

