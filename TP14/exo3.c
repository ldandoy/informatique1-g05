/*
Exercice 3 : le bulletin (tableau à deux dimensions)

On a les notes de 3 élèves dans 4 matières (maths, physique, info, anglais). 
Afficher le tableau proprement, puis la moyenne de chaque élève et la moyenne de chaque matière.
*/

#include <stdio.h>

#define NB_MATIERES 4
#define NB_NOTES 3

int main() {
	float notes[NB_MATIERES][NB_NOTES] = {
		{1,2,3},
		{4,5,6},
		{7,8,9},
		{10,11,12}
	};

    float moyenne_eleve[NB_NOTES];
    float moyenne_matiere[NB_MATIERES];
    
	for(int i=0; i<NB_MATIERES; i++) {
		printf("Ligne %d:", i+1);
        for(int j=0; j<NB_NOTES; j++) {
            printf("%.2f ", notes[i][j]);
            moyenne_matiere[i] += notes[i][j];
            moyenne_eleve[j] += notes[i][j];
        }
        printf("\n");
	}

    printf("%.2f, %.2f, %.2f, %.2f", 
        moyenne_matiere[0]/NB_NOTES, 
        moyenne_matiere[1]/NB_NOTES, 
        moyenne_matiere[2]/NB_NOTES, 
        moyenne_matiere[3]/NB_NOTES
    );

    printf("\n");

    printf("%.2f, %.2f, %.2f", 
        moyenne_eleve[0]/NB_MATIERES, 
        moyenne_eleve[1]/NB_MATIERES, 
        moyenne_eleve[2]/NB_MATIERES
    );

	return 0;
}


/*
#include <stdio.h>

#define NB_ELEVES 3
#define NB_MATIERES 4

int main()
{
    float notes[NB_ELEVES][NB_MATIERES] = {
        {12, 15, 9, 14},
        {8, 11, 13, 10},
        {17, 16, 18, 15}
    };
    int e, m;
    float somme;

    // Affichage du tableau
    printf("         %6s%6s%6s%6s\n", "Maths", "Phys", "Info", "Angl");
    for (e = 0; e < NB_ELEVES; e++)
    {
        printf("Eleve %d :", e + 1);
        for (m = 0; m < NB_MATIERES; m++)
            printf("%6.1f", notes[e][m]);
        printf("\n");
    }

    // Moyenne de chaque élève : on parcourt une LIGNE
    printf("\n");
    for (e = 0; e < NB_ELEVES; e++)
    {
        somme = 0;
        for (m = 0; m < NB_MATIERES; m++)
            somme = somme + notes[e][m];
        printf("Moyenne eleve %d : %.2f\n", e + 1, somme / NB_MATIERES);
    }

    // Moyenne de chaque matière : on parcourt une COLONNE
    printf("\n");
    for (m = 0; m < NB_MATIERES; m++)
    {
        somme = 0;
        for (e = 0; e < NB_ELEVES; e++)
            somme = somme + notes[e][m];
        printf("Moyenne matiere %d : %.2f\n", m + 1, somme / NB_ELEVES);
    }

    return 0;
}
*/