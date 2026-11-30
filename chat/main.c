#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

#define LIGNES 5;
#define COLS 5;

void generate_map(int chatx, int chaty) {
	system("cls");
	for(int i=0; i < 5; i++) {
		for(int y=0; y < 5; y++) {
			if (i==0 || i==4) {
				printf("#");
			} else if (y==0 || y==4) {
				printf("#");
			} else if (i==chatx && y==chaty) {
				 printf("c");
			} else {
				printf(" ");
			}
		}
		printf("\n");
	}
}

int main() {
	unsigned char touche;
	int chatx_o=2, chaty_o=3;

	printf("Starting...\n");
	generate_map(chatx_o,chaty_o);

	do {
		if (kbhit()) {
			generate_map(chatx_o,chaty_o);
			touche = getch();
			if (touche == 'e') {
				chatx_o --;
			}
			if (touche == 's') {
				chaty_o --;
			}
			if (touche == 'f') {
				chaty_o ++;
			}
			if (touche == 'c') {
				chatx_o ++;
			}
		}
	} while(touche != 'q');

	printf("Au revoir !\n");

	return 0;
}