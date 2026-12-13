#include "jeux.h"
#include "menu.h"
#include "affichage_console.h"
#include "personnalisation.h"
#include "sauvegarde.h"

#define KEY_UP    72
#define KEY_DOWN  80
#define KEY_LEFT  75
#define KEY_RIGHT 77


void jouer(char *tab_emoji[5], int taille_x, int taille_y, char *tab1[taille_x][taille_y],int *couleur_cadre,int *couleur_fond,char pseudo,int vie, int niveau){
    int temps_limite;
    int objectif, score = 0;
    switch (niveau){
        case 1: temps_limite = 40, objectif = 300; break;
        case 2: temps_limite = 38, objectif = 330; break;
        case 3: temps_limite = 30, objectif = 270; break;

    }

    int curx = 0;
    int cury = 0;

    double  temps = time(NULL);
    double  temps_actif;
    int temps_diff = 0;


    printf("\nquel est ton pseudo : ");
    scanf("%s",&pseudo);
    hide_cursor();



    affichage_objectifs(temps_limite, objectif);
    //tab_aleatoire(tab_emoji,taille_x,taille_y,tab1);
    genererTableauSansCombo(taille_x, taille_y,  tab1, tab_emoji);

    clrscr ();
    affichagetableau(taille_x, taille_y, tab1, &curx, &cury, 0);
    affichage_en_jeux( vie, objectif, score, niveau, temps_limite - temps_diff);

    //verifier les combinaison

temps = time(NULL);

do {
    temps_actif = time(NULL);
    temps_diff = temps_actif - temps;

    lejeu(taille_x, taille_y, tab1, &curx, &cury, tab_emoji, &score,pseudo,vie,niveau,temps_limite,temps_diff, objectif);
    affichage_en_jeux( vie, objectif, score, niveau, temps_limite - temps_diff);

    Sleep(50);

} while (temps_diff < temps_limite && score < objectif);
if(score >= objectif){
    int choix;
    clrscr();
    printf("\t\t\t\t    ____                            __\n");
    printf("\t\t\t\t   / __ )_________ __   ______     / /\n");
    printf("\t\t\t\t  / __  / ___/ __ `/ | / / __ \\   / / \n");
    printf("\t\t\t\t / /_/ / /  / /_/ /| |/ / /_/ /  /_/  \n");
    printf("\t\t\t\t/_____/_/   \\__,_/ |___/\\____/  (_)   \n");
    printf("\t\t\t\t                                      \n");
    printf("\n\n\t\t\t\t\t 1| Continuer");
    printf("\n\t\t\t\t\t 2| sauvegarder");
    printf("\n\t\t\t\t\t 3| Menu principal");
    printf("\n\t\t\t\t\t Votre choix : ");

    scanf("%d",&choix);
    switch(choix){
        case 1:  niveau +=1;  jouer(tab_emoji,taille_x,taille_y,tab1,couleur_cadre,couleur_fond, pseudo,vie,niveau);  clrscr(); break;
        case 2: break;
        case 3: menu(); break;
    }

}
else{
    int choix;
    clrscr();
    printf("\t\t\t\t       __   ____       ____      _ __             __\n");
    printf("\t\t\t\t     _/_/  / __ \\___  / __/___ _(_) /____       _/_/\n");
    printf("\t\t\t\t   _/_/   / / / / _ \\/ /_/ __ `/ / __/ _ \\    _/_/  \n");
    printf("\t\t\t\t _/_/    / /_/ /  __/ __/ /_/ / / /_/  __/  _/_/    \n");
    printf("\t\t\t\t/_/     /_____/\\___/_/  \\__,_/_/\\__/\\___/  /_/      \n");
    printf("\t\t\t\t                                                    \n");

    printf("\n\n\t\t\t\t\t 1| Retenter");
    printf("\n\t\t\t\t\t 2| sauvegarder");
    printf("\n\t\t\t\t\t 3| Menu principal");
    printf("\n\t\t\t\t\t Votre choix : ");

    scanf("%d",&choix);
    switch(choix){
        case 1:  if(vie == 0){ printf("\ndesole tu ne peux pas rejouer , tu as plus de vie \n SALUT"); exit(1);}vie -= 1;  jouer(tab_emoji,taille_x,taille_y,tab1,couleur_cadre,couleur_fond, pseudo,vie,niveau);  clrscr(); break;
        case 2: break;
        case 3: menu(); break;
    }
}

}


/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////########################################//////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void lejeu(int tx, int ty, char *tab[ty][tx], int *x, int *y, char *tab_emoji[5],int *score,char pseudo,int vie, int niveau, int temps_limite, int temps_diff, int objectif)
{
    static int sel = 0;   // 0 = rien sélectionné, 1 = pièce sélectionnée
    static int sx, sy;    // coordonnées de la pièce sélectionnée
    int key = 0;

    if (kbhit()) {
        key = getch();

        // Touche Enter pour sélectionner / désélectionner
        if (key == 13) {
            sel = !sel;
            if (sel) {
                sx = *x;
                sy = *y;
            }
        }

        // Flèches directionnelles
        if (key == 0 || key == 224) {
            key = getch();

            if (key == KEY_UP    && *y > 0)       *y -= 1;
            if (key == KEY_DOWN  && *y < ty - 1)  *y += 1;
            if (key == KEY_LEFT  && *x > 0)       *x -= 1;
            if (key == KEY_RIGHT && *x < tx - 1)  *x += 1;

            // Si une pièce est sélectionnée, on swap avec la nouvelle position
            if (sel) {
                char *tmp = tab[*y][*x];
                tab[*y][*x] = tab[sy][sx];
                tab[sy][sx] = tmp;
                sel = 0; // fin de la sélection

                // /////////////////////////////
                // Vérifier et traiter les combos
                for(int d = 0;d<3; d++){
                    verifcandy(ty, tx, tab, score);                // détecte les combos et marque 'Z'

                    gravit(ty, tx, tab);                    // applique la gravité
                    //affichagetableau(tx, ty, tab, *x, *y, sel);
                    //sleep(2);
                    remplissagetrou(ty, tx, tab_emoji, tab);// remplit les trous avec de nouvelles pièces
                    // /////////////////////////////
                }
            }
        }
        clrscr();
    // Affichage de la grille mise à jour
    affichagetableau(tx, ty, tab, *x, *y, sel);

    }

}



void affichage_en_jeux(int vie,int objectif,int score, int niveau, int temps) {

    printf("\033[14;100H");
    printf("Niveau %d", niveau);
    printf("\033[15;100H");
    printf("Nombres de vie !");
    printf("\033[16;100H");
    for(int i=1;i<=vie;i++){
        printf("  ♥  ");
    }
    printf("\033[17;100H");
    printf("Objectifs : %d", objectif);
    printf("\033[19;100H");
    printf("Score : %d",score);
    printf("\033[21;100H");
    printf("temps restant %d", temps);
}



void affichage_objectifs(int temps,int objectif){
    SetConsoleOutputCP(65001);
    clrscr();
    int touche;
do{
    printf("\n\n\n\n\n\n\t\t\t\t\tVous avez %d secondes pour obtenir %d de score", temps ,objectif);
    printf("\n\n\t\t\t\t\t Appuyez sur espace pour commencer");
    touche = getch();
}while(touche != 32);
    clrscr();
    printf("\n\n\n\n\n\n\t\t\t\t\t\t      #######\n");
    printf("\t\t\t\t\t\t    ###########\n");
    usleep(100000);

    printf("\t\t\t\t\t\t   ##        ##\n");
    printf("\t\t\t\t\t\t             ##\n");
    usleep(100000);

    printf("\t\t\t\t\t\t        #######\n");
    printf("\t\t\t\t\t\t        #######\n");
    usleep(100000);

    printf("\t\t\t\t\t\t             ##\n");
    printf("\t\t\t\t\t\t             ##\n");
    usleep(100000);

    printf("\t\t\t\t\t\t   ##        ##\n");
    printf("\t\t\t\t\t\t    ###########\n");
    usleep(100000);

    printf("\t\t\t\t\t\t      #######\n");
    usleep(100000);


    sleep(1);
    clrscr();

    printf("\n\n\n\n\n\n\t\t\t\t\t\t      #######\n");
    printf("\t\t\t\t\t\t   ###########\n");
    usleep(100000);

    printf("\t\t\t\t\t\t   ##        ##\n");
    printf("\t\t\t\t\t\t             ##\n");
    usleep(100000);

    printf("\t\t\t\t\t\t            ##\n");
    printf("\t\t\t\t\t\t          ###\n");
    usleep(100000);

    printf("\t\t\t\t\t\t        ###\n");
    printf("\t\t\t\t\t\t      ##\n");
    usleep(100000);

    printf("\t\t\t\t\t\t    ###########\n");
    printf("\t\t\t\t\t\t    ###########\n\n");

    sleep(1);
    clrscr();
    printf("\n\n\n\n\n\n\t\t\t\t\t\t         ###\n");
    printf("\t\t\t\t\t\t      ######\n");
    usleep(100000);

    printf("\t\t\t\t\t\t          ##\n");
    printf("\t\t\t\t\t\t          ##\n");
    usleep(100000);

    printf("\t\t\t\t\t\t          ##\n");
    printf("\t\t\t\t\t\t          ##\n");
    usleep(100000);

    printf("\t\t\t\t\t\t          ##\n");
    printf("\t\t\t\t\t\t        ##\n");
    usleep(100000);

    printf("\t\t\t\t\t\t     ###########\n");
    printf("\t\t\t\t\t\t     ###########\n");



    sleep(1);

}




void verifcandy(int taille_x, int taille_y, char *tab1[taille_x][taille_y],int *score) {
    // Combos 4x4
    for (int j = 0; j < taille_y - 3; j++) {
        for (int i = 0; i < taille_x - 3; i++) {
            if (strcmp(tab1[i][j], tab1[i+1][j]) == 0 &&
                strcmp(tab1[i+1][j], tab1[i+2][j]) == 0 &&
                strcmp(tab1[i+2][j], tab1[i+3][j]) == 0 &&

                strcmp(tab1[i][j+3], tab1[i+1][j+3]) == 0 &&
                strcmp(tab1[i+1][j+3], tab1[i+2][j+3]) == 0 &&
                strcmp(tab1[i+2][j+3], tab1[i+3][j+3]) == 0) {

                if (strcmp(tab1[i][j], tab1[i][j+1]) == 0 &&
                    strcmp(tab1[i][j+1], tab1[i][j+2]) == 0 &&
                    strcmp(tab1[i][j+2], tab1[i][j+3]) == 0 &&

                    strcmp(tab1[i+3][j], tab1[i+3][j+1]) == 0 &&
                    strcmp(tab1[i+3][j+1], tab1[i+3][j+2]) == 0 &&
                    strcmp(tab1[i+3][j+2], tab1[i+3][j+3]) == 0) {

                    for (int l = 0; l < 4; l++) {
                        for (int k = 0; k < 4; k++) {
                            tab1[i+k][j+l] = "Z";
                        }
                    }
                    *score += 16;
                }
            }
        }
    }

    // Combos 5 en croix
    for (int j = 2; j < taille_y - 2; j++) {
        for (int i = 0; i < taille_x - 4; i++) {
            if (strcmp(tab1[i][j], "Z") != 0 &&
                strcmp(tab1[i][j], tab1[i+1][j]) == 0 &&
                strcmp(tab1[i+1][j], tab1[i+2][j]) == 0 &&
                strcmp(tab1[i+2][j], tab1[i+3][j]) == 0 &&
                strcmp(tab1[i+3][j], tab1[i+4][j]) == 0) {

                if (strcmp(tab1[i+2][j-2], tab1[i+2][j-1]) == 0 &&
                    strcmp(tab1[i+2][j-1], tab1[i+2][j]) == 0 &&
                    strcmp(tab1[i+2][j], tab1[i+2][j+1]) == 0 &&
                    strcmp(tab1[i+2][j+1], tab1[i+2][j+2]) == 0) {

                    for (int k = 0; k < taille_x; k++) {
                        tab1[k][j] = "Z";
                    }
                    for (int k = 0; k < taille_x; k++) {
                        tab1[i+2][k] = "Z";
                    }
                    *score += 20;
                }
            }
        }
    }

    // Combos verticaux 6 en ligne
    for (int j = 0; j < taille_y; j++) {
        for (int i = 0; i < taille_x - 5; i++) {
            if (strcmp(tab1[i][j], "Z") != 0 &&
                strcmp(tab1[i][j], tab1[i+1][j]) == 0 &&
                strcmp(tab1[i+1][j], tab1[i+2][j]) == 0 &&
                strcmp(tab1[i+2][j], tab1[i+3][j]) == 0 &&
                strcmp(tab1[i+3][j], tab1[i+4][j]) == 0 &&
                strcmp(tab1[i+4][j], tab1[i+5][j]) == 0) {

                char *lettre = tab1[i][j];
                for (int y = 0; y < taille_y; y++) {
                    for (int x = 0; x < taille_x; x++) {
                        if (strcmp(tab1[x][y], lettre) == 0) {
                            tab1[x][y] = "Z";
                        }
                    }
                }
                *score +=30;
            }
        }

        // Combos verticaux 4
        for (int i = 0; i < taille_x - 3; i++) {
            if (strcmp(tab1[i][j], "Z") != 0 &&
                strcmp(tab1[i][j], tab1[i+1][j]) == 0 &&
                strcmp(tab1[i+1][j], tab1[i+2][j]) == 0 &&
                strcmp(tab1[i+2][j], tab1[i+3][j]) == 0) {
                for (int k = 0; k < taille_x; k++) {
                    tab1[k][j] = "Z";
                }
                *score += 15;
            }
        }

        // Combos verticaux 3
        for (int i = 0; i < taille_x - 2; i++) {
            if (strcmp(tab1[i][j], "Z") != 0 &&
                strcmp(tab1[i][j], tab1[i+1][j]) == 0 &&
                strcmp(tab1[i+1][j], tab1[i+2][j]) == 0) {
                for (int k = 0; k < 3; k++) {
                    tab1[i + k][j] = "Z";
                }
                *score += 3;
            }
        }
    }

    // Combos horizontaux 6
    for (int i = 0; i < taille_x; i++) {
        for (int j = 0; j < taille_y - 5; j++) {
            if (strcmp(tab1[i][j], "Z") != 0 &&
                strcmp(tab1[i][j], tab1[i][j+1]) == 0 &&
                strcmp(tab1[i][j+1], tab1[i][j+2]) == 0 &&
                strcmp(tab1[i][j+2], tab1[i][j+3]) == 0 &&
                strcmp(tab1[i][j+3], tab1[i][j+4]) == 0 &&
                strcmp(tab1[i][j+4], tab1[i][j+5]) == 0) {

                char *lettre = tab1[i][j];
                for (int x = 0; x < taille_x; x++) {
                    for (int y = 0; y < taille_y; y++) {
                        if (strcmp(tab1[x][y], lettre) == 0) {
                            tab1[x][y] = "Z";
                        }
                    }
                }
                *score +=30;
            }
        }

        // Combos horizontaux 4
        for (int j = 0; j < taille_y - 3; j++) {
            if (strcmp(tab1[i][j], "Z") != 0 &&
                strcmp(tab1[i][j], tab1[i][j+1]) == 0 &&
                strcmp(tab1[i][j+1], tab1[i][j+2]) == 0 &&
                strcmp(tab1[i][j+2], tab1[i][j+3]) == 0) {
                for (int k = 0; k < taille_y; k++) {
                    tab1[i][k] = "Z";
                }
                *score += 15;
            }
        }

        // Combos horizontaux 3
        for (int j = 0; j < taille_y - 2; j++) {
            if (strcmp(tab1[i][j], "Z") != 0 &&
                strcmp(tab1[i][j], tab1[i][j+1]) == 0 &&
                strcmp(tab1[i][j+1], tab1[i][j+2]) == 0) {
                for (int k = 0; k < 3; k++) {
                    tab1[i][j + k] = "Z";
                }
                *score += 3;
            }
        }
    }
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////



void gravit(int taille_x, int taille_y, char *tab1[taille_x][taille_y]) {
    int moved;
    do {
        moved = 0;
        for (int i = taille_x - 1; i > 0; i--) {
            for (int j = 0; j < taille_y; j++) {
                if ((strcmp(tab1[i][j], "Z") == 0 || strcmp(tab1[i][j], " ") == 0) &&
                    strcmp(tab1[i-1][j], "Z") != 0 && strcmp(tab1[i-1][j], " ") != 0) {
                    // échange vers le bas
                    char *tmp = tab1[i][j];
                    tab1[i][j] = tab1[i-1][j];
                    tab1[i-1][j] = tmp;
                    moved = 1;
                }
            }
        }
    } while (moved);
}
////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////

void remplissagetrou(int taille_x, int taille_y, char *tab_emoji[5], char *tab1[taille_x][taille_y]) {
    srand((unsigned int)time(NULL));
    for (int i = 0; i < taille_x; i++) {
        for (int j = 0; j < taille_y; j++) {
            if (strcmp(tab1[i][j], "Z") == 0 || strcmp(tab1[i][j], " ") == 0) {
                int k = rand() % 5;
                tab1[i][j] = tab_emoji[k];
            }
        }
    }
}


////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////



void genererTableauSansCombo(int tx, int ty, char *tab1[ty][tx], char *tab_emoji[5]){
    // initialisation
    for (int y = 0; y < ty; y++)
        for (int x = 0; x < tx; x++)
            tab1[y][x] = NULL;

    for (int y = 0; y < ty; y++) {
        for (int x = 0; x < tx; x++) {

            int k;
            int combo;

            do {
                combo = 0;
                k = rand() % 5;

                // combo horizontal
                if (x >= 2 &&
                    tab1[y][x-1] == tab_emoji[k] &&
                    tab1[y][x-2] == tab_emoji[k]) {
                    combo = 1;
                }

                // combo vertical
                if (y >= 2 &&
                    tab1[y-1][x] == tab_emoji[k] &&
                    tab1[y-2][x] == tab_emoji[k]) {
                    combo = 1;
                }

            } while (combo);

            tab1[y][x] = tab_emoji[k];
        }
    }
}
