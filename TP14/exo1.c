/*

Exercice 1 : les notes de la classe (tableau simple)

Demander 5 notes à l'utilisateur et les ranger dans un tableau. Afficher la moyenne, 
puis le nombre de notes au-dessus de cette moyenne.

*/

#include <stdio.h>

#define NB_NOTES 5

int main()
{
    float notes[NB_NOTES];
    float somme = 0;

    for (int i = 0; i < NB_NOTES; i++)
    {
        printf("Note %d : ", i + 1);
        scanf("%f", &notes[i]);
        somme += notes[i];
    }

    printf("Moyenne : %.2f\n", somme / NB_NOTES);

    return 0;
}