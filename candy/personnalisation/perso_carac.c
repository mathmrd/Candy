
#include "affichage_console.h"
#include "personnalisation.h"




void personnalisation(char **tab_emoji) {
    SetConsoleOutputCP(65001);

    int choix;
    do {
        printf("\nTu préfères quels caractères pour jouer ?\n");
        printf("1 | 🍑, 🍌, 🍎, 🍇, 🍉\n");
        printf("2 | 🍬, 🍭, 🧁, 🪅, 📍\n");
        printf("votre choix : ");
        scanf("%d", &choix);
    } while (choix != 1 && choix != 2);

    switch (choix) {
        case 1:
            tab_emoji[0] = "\xF0\x9F\x8D\x91";
            tab_emoji[1] = "\xF0\x9F\x8D\x8C";
            tab_emoji[2] = "\xF0\x9F\x8D\x8E";
            tab_emoji[3] = "\xF0\x9F\x8D\x87";
            tab_emoji[4] = "\xF0\x9F\x8D\x89";
            printf("Merci, le changement a été fait ");
            break;
        case 2:
            tab_emoji[0] = "\xF0\x9F\x8D\xAC";
            tab_emoji[1] = "\xF0\x9F\x8D\xAD";
            tab_emoji[2] = "\xF0\x9F\xA7\x81";
            tab_emoji[3] = "\xF0\x9F\xAA\x85";
            tab_emoji[4] = "\xF0\x9F\x93\x8D";
            printf("Merci, le changement a été fait ");
            break;
    }
    printf("Merci, le changement a été fait ");

}
