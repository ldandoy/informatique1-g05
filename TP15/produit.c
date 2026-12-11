#include <stdio.h>
#include "produit.h"

void afficherProduit(Produit p) {
	printf("Nom: %s, Prix: %.2f, Stock: %d\n", p.nom, p.prix, p.stock);
}

void afficherCatalogue(Produit catalogue[]) {
	for(int i=0; i<TAILLE_CATALOGUE; i++)
		afficherProduit(catalogue[i]);
}

void appliquerRemise(Produit *p, float remise) {
	p->prix -= p->prix * (remise / 100);
}
