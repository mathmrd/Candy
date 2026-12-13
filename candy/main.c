#include "tableau.h"
#include "menu.h"
#include "affichage_console.h"
#include "sauvegarde.h"


#include "personnalisation.h"
#include "variable_global.h"



int main(){
    int vie =3, niveau = 1;
    char pseudo;
    int taille_x = 12, taille_y = 9;
    char * tab1[taille_x][taille_y];
    int choix;
    srand(time(NULL));

    int couleur_fond = BLACK;
    int couleur_cadre = WHITE;

    char *tab_emoji[5] = {"🍑", "🥥","🍎","🍇","🍉"} ;



    do{
        text_color(couleur_cadre);
        bg_color(couleur_fond);

        choix = 0;
        choix = menu();
        switch(choix){
            case 1:
                regles();
        break;
            case 2:
                jouer(tab_emoji,taille_x,taille_y,tab1,&couleur_cadre,&couleur_fond, pseudo,vie,niveau);   // a faire
                clrscr();
        break;
            case 3:
                charger(pseudo,vie,niveau);
        break;
            case 4:
                clrscr();
                perso_choix(tab_emoji,&couleur_cadre,&couleur_fond);
                text_color(couleur_cadre);
                bg_color(couleur_fond);

        break;
        }
    }while(choix != 5);

    return 0;

}
