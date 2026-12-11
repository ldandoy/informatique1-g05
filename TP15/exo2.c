/*
Exercice 2 : le petit catalogue

Créer une structure Produit (nom, prix, stock) et un tableau de 3 produits déjà rempli : un 
clavier à 49,90 € (12 en stock), une souris à 19,90 € (30) et un écran à 189 € (4). Écrire 
deux fonctions :

afficherProduit affiche un produit sur une ligne ;
appliquerRemise applique une remise en pourcentage à un produit.

Afficher le catalogue, appliquer 20 % de remise sur l'écran, puis réafficher le catalogue.
*/

#include "produit.h"

int main() {
	Produit cat[TAILLE_CATALOGUE] = {
		{"Clavier", 49.90, 12},
		{"Souris", 19.90, 30},
		{"Ecran", 189, 4}
	};

	afficherCatalogue(cat);
	appliquerRemise(&cat[2], 20);
	afficherCatalogue(cat);

	return 0;
}