#define TAILLE_CATALOGUE 3

typedef struct {
	char nom[30];
	float prix;
	int stock;
} Produit;

void afficherProduit(Produit p);
void afficherCatalogue(Produit catalogue[]);
void appliquerRemise(Produit *p, float remise);