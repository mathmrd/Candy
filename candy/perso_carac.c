
#include "affichage_console.h"
#include "personnalisation.h"
#include "variable_global.h"



////////////////////////////////////////////////////////////////////
//////////////////////////// personnalisation /////////////////////
//////////////////////////////////////////////////////////////////////

void personnalisation(char **tab_emoji) {
    SetConsoleOutputCP(65001);
    int choix;
    do {
        printf("\nTu préfères quels caractères pour jouer ?\n");
        printf("1 | 🍑, 🥥, 🍎, 🍇, 🍉\n\n");
        printf("2 | 🍬, 🍭, 🧁, 🪅, 📍\n\n");
        printf("3 | ⚽, 🎾, 🏈, 🏀, 🏊\n\n");
        printf("4 | 🐶, 🐱, 🐨, 🐻, 🐭\n\n");
        printf("5 | 🚗, 🚕, 🚌, 🚲, 🚀\n\n");
        printf("Votre choix : ");
        scanf("%d", &choix);
    } while (choix < 1 || choix > 5);

    switch (choix) {
        case 1: // Fruits
            tab_emoji[0] = "🍑";
            tab_emoji[1] = "🥥";
            tab_emoji[2] = "🍎";
            tab_emoji[3] = "🍇";
            tab_emoji[4] = "🍉";
            break;

        case 2: // Bonbons
            tab_emoji[0] = "🍬";
            tab_emoji[1] = "🍭";
            tab_emoji[2] = "🧁";
            tab_emoji[3] = "🪅";
            tab_emoji[4] = "📍";
            break;

        case 3: // Sport
            tab_emoji[0] = "⚽";
            tab_emoji[1] = "🎾";
            tab_emoji[2] = "🏈";
            tab_emoji[3] = "🏀";
            tab_emoji[4] = "🏊";
            break;

        case 4: // Animaux
            tab_emoji[0] = "🐶";
            tab_emoji[1] = "🐱";
            tab_emoji[2] = "🐨";
            tab_emoji[3] = "🐻";
            tab_emoji[4] = "🐭";
            break;

        case 5: // Transport
            tab_emoji[0] = "🚗";
            tab_emoji[1] = "🚕";
            tab_emoji[2] = "🚌";
            tab_emoji[3] = "🚲";
            tab_emoji[4] = "🚀";
            break;
    }

    printf("\n✅ Thème sélectionné avec succès !\n\n");
}
