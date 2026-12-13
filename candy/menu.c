#include "menu.h"
#include "affichage_console.h"
#include "personnalisation.h"
#include "variable_global.h"


int menu(){
    int choix = 0;
    clrscr();
printf("\t\t                         ,--.                                         ,--.      \n");
printf("\t\t  ,---. ,--,--.,--,--,  ,-|  |,--. ,--.     ,---.,--.--.,--.,--. ,---. |  ,---.  \n");
printf("\t\t | .--'' ,-.  ||      \\\\'.-. | \\  '  /     | .--'|  .--'|  ||  |(  .-' |  .-.  | \n");
printf("\t\t \\ `--.\\ '-'  ||  ||  |\\ `-' |  \\   '      \\ `--.|  |   '  ''  '.-'  `)|  | |  | \n");
printf("\t\t  `---' `--`--'`--''--' `---' .-'  /        `---'`--'    `----' `----' `--' `--' \n");
printf("\t\t                               `---'                                              \n");
printf("\n\n");
    printf("\t\t\t\t\t1| Regle du jeu\n");
    printf("\t\t\t\t\t2| Nouvelle partie \n");
    printf("\t\t\t\t\t3| Reprendre une partie\n");
    printf("\t\t\t\t\t4| Personnalisation du plateau \n");
    printf("\t\t\t\t\t5| Quitter\n");
    printf("\t\t\t\t\tvotre choix :  ");
    scanf("%d", &choix);
    printf("\n\n");

    return choix;
}


void regles(){
    SetConsoleOutputCP(65001);
    int choix;
    int touche;
do{
    system("cls");
    printf("\n\t\t\t\t                    __        ___   \n");
    printf("\t\t\t\t   ________  ____ _/ /__     <  /   \n");
    printf("\t\t\t\t  / ___/ _ \\/ __ `/ / _ \\    / /    \n");
    printf("\t\t\t\t / /  /  __/ /_/ / /  __/   / /     \n");
    printf("\t\t\t\t/_/   \\___/\\__, /_/\\___/   /_/      \n");
    printf("\t\t\t\t          /____/                    \n");


    printf("\t\t1. Deplacement avec Z Q S D :\t\t2. Selection d'une case avec la barre d'espace :\n");
    printf("\t\t   - Z : aller vers le haut\t\t   - 1ere pression : la case est selectionnee\n");
    printf("\t\t   - Q : aller vers la gauche\t\t   - 2e pression : la case est desselectionnee\n");
    printf("\t\t   - S : aller vers le bas\n");
    printf("\t\t   - D : aller vers la droite\n\n");

    printf("\t\t\t\t3. Une fois une case selectionnee :\n");
    printf("\t\t\t\t   - Il est possible de l'echanger avec une case voisine\n");
    printf("\t\t\t\t     (haut, bas, gauche ou droite)\n");



    printf("\t\t\t\t\t\t⠀ ⠀⠀⠀⠀⠀⠀⠀ ⣀⠤⢄⡒⠒⠠⢀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n");
    printf("\t\t\t\t\t\t⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⠪⠀⠃⠀⢀⡤⠈⠃⠉⢦⠀⠀⠀⣀⣀⣀⠀⠀⠀\n");
    printf("\t\t\t\t\t\t⠀⠀⠀⠀⠀⠀⠀⠀⢀⠇⠀⠀⠀⠀⠀⠀⠀⠀⠈⠷⣇⠔⠪⠀⠀⠁⠉⢢⡀\n");
    printf("\t\t\t\t\t\t⠀⠀⠀⠀⠀⠀⠀⠀⠘⣆⠀⠀⠀⠀⠀⠀⠀⠀⠀⠴⡈⠀⡠⠓⠒⠣⡄⠂⢣\n");
    printf("\t\t\t\t\t\t⠀⠀⠀⠀⠀⠀⠀⠀⠙⢞⠈⠈⢁⠱⠀⢀⠀⠀⡴⠁⡸⠁⠀⠀⠀⡧⠄⠸\n");
    printf("\t\t\t\t\t\t⠀⠀⢀⠠⣴⠀⠀⠀⠀⠀⠈⠓⢬⢹⣓⡂⠠⠶⠊⠀⡜⠁⠀⠀⠀⠸⠄⠰⠃\n");
    printf("\t\t\t\t\t\t⠀⠶⠇⣺⣦⢄⠀⠀⠀⠀⠀⠀⡌⡎⠀⠀⠠⠓⠒⡞⠀⠀⠀⠀⠀⠀⠀⠀⠀\n");
    printf("\t\t\t\t\t\t⠀⠀⠸⡡⠀⢨⢦⠀⠀⠀⠀⢰⢣⠁⠀⢠⠥⠤⡜⠀⠀⠀⡠⠤⠠⣄⠀⠀⠀\n");
    printf("\t\t\t\t\t\t⠀⠀⠀⠹⣀⢀⠉⢧⠀⠀⠀⡆⡌⠀⢰⢃⣀⡼⠁⠀⠀⢰⣑⣬⣦⣁⡃⠀⠀\n");
    printf("\t\t\t\t\t\t⠀⠀⠀⠀⠹⡈⠁⣪⠃⠀⢰⢲⠃⢠⠃⠀⡸⠁⠀⠀⠀⣨⠶⣁⣕⡢⠆⠀⠀\n");
    printf("\t\t\t\t\t\t⠀⠀⠀⠀⠀⠈⡝⢬⣝⡖⡆⡌⢀⠖⠀⡰⠁⠀⢀⢔⠞⠁⠀⠀⠀⠀⠀⠀⠀\n");
    printf("\t\t\t\t\t\t⠀⠀⠀⠀⠀⠀⠁⠈⠁⢰⢐⠃⠸⠄⠴⠁⠠⣔⠕⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀\n");
    printf("Appuyer sur espace pour continuer\t\t  ⠀⠀⠀⠀⠀⠀ ⠒⠃⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n\n");
    touche = getch();
}while(touche != 32);
do{
    system("cls");
    printf("\n\t\t\t\t                    __        ___ \n");
    printf("\t\t\t\t   ________  ____ _/ /__     |__ \\\n");
    printf("\t\t\t\t  / ___/ _ \\/ __ `/ / _ \\    __/ /\n");
    printf("\t\t\t\t / /  /  __/ /_/ / /  __/   / __/ \n");
    printf("\t\t\t\t/_/   \\___/\\__, /_/\\___/   /____/ \n");
    printf("\t\t\t\t          /____/                  \n\n");

    printf("Lors d'une partie vous devez remplir un contrat qui vous donne un nombre de coups maximum,et un temps maximum\n");
    printf("EX: Recupere 10 pommes en 25 coups et 45 secondes maximum\n");
    printf("Si vous echouez cela vous enleve une vie sur les trois que vous avez lorsque vous lancez une partie.\n\n\n");



    printf("\t\t\t\t⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣀⠤⢄⡒⠒⠠⢀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n");
    printf("\t\t\t\t⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⠪⠀⠃⠀⢀⡤⠈⠃⠉⢦⠀⠀⠀⣀⣀⣀⠀⠀⠀\n");
    printf("\t\t\t\t⠀⠀⠀⠀⠀⠀⠀⠀⢀⠇⠀⠀⠀⠀⠀⠀⠀⠀⠈⠷⣇⠔⠪⠀⠀⠁⠉⢢⡀\n");
    printf("\t\t\t\t⠀⠀⠀⠀⠀⠀⠀⠀⠘⣆⠀⠀⠀⠀⠀⠀⠀⠀⠀⠴⡈⠀⡠⠓⠒⠣⡄⠂⢣\n");
    printf("\t\t\t\t⠀⠀⠀⠀⠀⠀⠀⠀⠙⢞⠈⠈⢁⠱⠀⢀⠀⠀⡴⠁⡸⠁⠀⠀⠀⡧⠄⠸\n");
    printf("\t\t\t\t⠀⠀⢀⠠⣴⠀⠀⠀⠀⠀⠈⠓⢬⢹⣓⡂⠠⠶⠊⠀⡜⠁⠀⠀⠀⠸⠄⠰⠃\n");
    printf("\t\t\t\t⠀⠶⠇⣺⣦⢄⠀⠀⠀⠀⠀⠀⡌⡎⠀⠀⠠⠓⠒⡞⠀⠀⠀⠀⠀⠀⠀⠀⠀\n");
    printf("\t\t\t\t⠀⠀⠸⡡⠀⢨⢦⠀⠀⠀⠀⢰⢣⠁⠀⢠⠥⠤⡜⠀⠀⠀⡠⠤⠠⣄⠀⠀⠀\n");
    printf("\t\t\t\t⠀⠀⠀⠹⣀⢀⠉⢧⠀⠀⠀⡆⡌⠀⢰⢃⣀⡼⠁⠀⠀⢰⣑⣬⣦⣁⡃⠀⠀\n");
    printf("\t\t\t\t⠀⠀⠀⠀⠹⡈⠁⣪⠃⠀⢰⢲⠃⢠⠃⠀⡸⠁⠀⠀⠀⣨⠶⣁⣕⡢⠆⠀⠀\n");
    printf("\t\t\t\t⠀⠀⠀⠀⠀⠈⡝⢬⣝⡖⡆⡌⢀⠖⠀⡰⠁⠀⢀⢔⠞⠁⠀⠀⠀⠀⠀⠀⠀\n");
    printf("\t\t\t\t⠀⠀⠀⠀⠀⠀⠁⠈⠁⢰⢐⠃⠸⠄⠴⠁⠠⣔⠕⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀\n");
    printf("\t\t\t\t⠀⠀⠀⠀⠀⠀⠀⠀⠀⡆⠸⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n");
    printf("\t\t\t\t⠀⠀⠀⠀⠀⠀⠀⠀⠀⠒⠃⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀\n\n");
    printf("\n Avez vous compris?\n");
    printf("1| OUI \t 2|OUI : ");
    scanf("%d", &choix);
}while(choix !=1 && choix != 2);
}

void perso_choix(char *tab_emoji,int *couleur_cadre,int *couleur_fond){
    int choix;
    SetConsoleOutputCP(65001);
    text_color(couleur_cadre);
    bg_color(couleur_fond);
    do{
        text_color(couleur_cadre);
        bg_color(couleur_fond);
        clrscr();
        printf("\t\t                         ,--.                                         ,--.      \n");
        printf("\t\t  ,---. ,--,--.,--,--,  ,-|  |,--. ,--.     ,---.,--.--.,--.,--. ,---. |  ,---.  \n");
        printf("\t\t | .--'' ,-.  ||      \\\\'.-. | \\  '  /     | .--'|  .--'|  ||  |(  .-' |  .-.  | \n");
        printf("\t\t \\ `--.\\ '-'  ||  ||  |\\ `-' |  \\   '      \\ `--.|  |   '  ''  '.-'  `)|  | |  | \n");
        printf("\t\t  `---' `--`--'`--''--' `---' .-'  /        `---'`--'    `----' `----' `--' `--' \n");
        printf("\t\t                               `---'                                              \n");
        printf("\n\n");
        printf("\t\t\t\t\t1| Personnaliser les objectifs\n\n");
        printf("\t\t\t\t\t2| Personnaliser le fond\n\n");
        printf("\t\t\t\t\t3| Personnaliser le cadre\n\n");
        printf("\t\t\t\t\t4| Quitter\n");
        printf("\t\t\t\t\tVotre choix : ");
        scanf("%d", &choix);

        switch(choix){
            case 1:
                personnalisation(tab_emoji);
                sleep(2);
                break;
            case 2:
                perso_fond(couleur_fond, couleur_cadre);
                printf("%d", couleur_fond);
                printf("✅ Couleur sélectionné avec succès ! \n");
                sleep(2);
                break;

            case 3:
                perso_cadre(couleur_fond, couleur_cadre);
                printf("✅ Couleur sélectionné avec succès ! \n");
                sleep(2);
                text_color(couleur_cadre);
                bg_color(couleur_fond);
                break;

        }
    }while(choix != 4);

}








