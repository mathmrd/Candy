#ifndef JEUX_H
#define JEUX_H

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <windows.h>
#include <time.h>
#include <unistd.h>


void affichage_en_jeux(int vie,int objectif,int score, int niveau, int temps);
int limite(int temps_limite);
void affichage_objectifs(int temps,int objectif);
void jouer(char *tab_emoji[5], int taille_x, int taille_y, char *tab1[taille_x][taille_y],int *couleur_cadre,int *couleur_fond,char pseudo,int vie, int niveau);
void lejeu(int tx, int ty, char *tab[ty][tx], int *x, int *y, char *tab_emoji[5],int *score,char pseudo,int vie, int niveau, int temps_limite, int temps_diff, int objectif);

void verifcandy (int taille_x, int taille_y, char *tab1[taille_x][taille_y],int *score);
void gravit (int taille_x, int taille_y, char *tab1[taille_x][taille_y]);
void remplissagetrou(int taille_x, int taille_y, char *tab_emoji[5], char *tab1[taille_x][taille_y]);

void genererTableauSansCombo(int taille_x, int taille_y, char *tab1[taille_x][taille_y],char *tab_emoji[5]);


#endif //
