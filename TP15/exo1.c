/*
Exercice 1 : la fiche élève

Créer une structure Eleve qui contient un nom, un âge 
et une moyenne.

Dans le main, demander ces trois informations à 
l'utilisateur, les ranger dans une variable de type 
struct Eleve, puis afficher la fiche et dire si 
l'élève est admis (moyenne ≥ 10).
*/

#include <stdio.h>
#include "eleve.h"

int main() {
	Eleve e;

	printf("Entre le nom: ");
	scanf("%s", e.nom);

	printf("Entre l'age: ");
	scanf("%d", &e.age);

	printf("Entre la moyenne: ");
	scanf("%f", &e.moyenne);

	printf("%s\t%d ans\t%.2f\n", e.nom, e.age, e.moyenne);

	if (e.moyenne >= 10)
		printf("Vous êtes admis !\n");

	return 0;
}