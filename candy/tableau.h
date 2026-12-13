#ifndef TABLEAU
#define TABLEAU

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>


void afficher(char **tab);
void tableau(const char *tab,int couleur_cadre, int couleur_fond);
void tab_aleatoire(char *tab_emoji[5], int taille_x, int taille_y, char **tab1[taille_x][taille_y]);
void affichagetableau(int taille_x, int taille_y, char *tab1[taille_y][taille_x], int curx, int cury, int sel);

#endif // tableau






        //// code emoji ////

// "\xF0\x9F\x8D\x91"   //🍑
// "\xF0\x9F\x8D\x8C",  // 🍌
// "\xF0\x9F\x8D\x8E",  // 🍎
// "\xF0\x9F\x8D\x87",  // 🍇
// "\xF0\x9F\x8D\x89"   // 🍉



// "\xF0\x9F\x8D\xAC", // 🍬
// "\xF0\x9F\x8D\xAD", // 🍭
// "\xF0\x9F\xA7\x81", // 🧁
// "\xF0\x9F\xAA\x85", // 🪅
// "\xF0\x9F\x93\x8D"  // 📍


// Coin
//"\xE2\x94\x8C", // ┌
//"\xE2\x94\x90", // ┐
//"\xE2\x94\x94", // └
//"\xE2\x94\x98", // ┘

// Bord
//"\xE2\x94\x80", // ─
//"\xE2\x94\x82", // │

// Croisement
//"\xE2\x94\xAC", // ┬

//"\xE2\x94\xB4", // ┴
//"\xE2\x94\x9C", // ├
//"\xE2\x94\xA4", // ┤
//"\xE2\x94\xBC", // ┼





