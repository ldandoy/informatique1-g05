/*
Exercice 2 : la météo de la semaine (tableaux et fonctions)

On donne les températures de la semaine : {12, 15, 9, 18, 21, 7, 14}. Écrire trois 
fonctions :
afficherTableau affiche les valeurs du tableau ;
minMax donne la température minimale et la maximale ;
inverser remet le tableau à l'envers (le dimanche devient le lundi).
*/

#include <stdio.h>

void afficherTableau(int tab[], int taille)
{
    for (int i = 0; i < taille; i++)
    {
        printf("%d ", tab[i]);
    }
    printf("\n");
}

void minMax(int tab[], int taille) {
    int min, max;

    for(int i = 0; i < taille; i++) {
        if (i == 0) {
            min = tab[i];
            max = tab[i];
        } else {
            if (tab[i] < min) {
                min = tab[i];
            }
            if (tab[i] > max) {
                max = tab[i];
            }
        }
    }
    printf("Température minimale : %d\n", min);
    printf("Température maximale : %d\n", max);
}

int main()
{
    int tmps[7] = {12, 15, 9, 18, 21, 7, 14};
    afficherTableau(tmps, 7);
    minMax(tmps, 7);
    return 0;
}