#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <windows.h>
#include <unistd.h>

#define LIGNES 6
#define COLS 10
#define START_X 3
#define START_Y 3

void loading() {
	system("clear");

	printf("Starting.\n");
	sleep(1);
	system("clear");
	printf("Starting..\n");
	sleep(1);
	system("clear");
	printf("Starting...\n");
	sleep(1);
}

void generate_map(char matrice[][COLS]) {
	system("clear");
	for(int i=0; i<LIGNES; i++) {
		for(int j=0; j<COLS; j++) {
			printf("%c", matrice[i][j]);
		}
		printf("\n");
	}
}

void generate_matrice(char matrice[][COLS]) {
	for(int i=0; i<LIGNES; i++) {
		for(int j=0; j<COLS; j++) {
			if (i==0 || i==LIGNES-1) {
				matrice[i][j] = '#';
			} else if (j==0 || j==COLS-1) {
				matrice[i][j] = '#';
			} else if (i==START_X && j==START_Y) {
				matrice[i][j] = 'c';
			} else {
				matrice[i][j] = ' ';
			}
		}
	}
}

int move(unsigned char touche, char matrice[][COLS], int *chatx, int *chaty) {
	if (touche == 'e') {
		if (matrice[*chatx-1][*chaty] != '#') {
			matrice[*chatx][*chaty] = ' ';
			*chatx = *chatx - 1;
			matrice[*chatx][*chaty] = 'c';
		}
	}
	if (touche == 's') {
		if (matrice[*chatx][*chaty-1] != '#') {
			matrice[*chatx][*chaty] = ' ';
			*chaty = *chaty - 1;
			matrice[*chatx][*chaty] = 'c';
		}
	}
	if (touche == 'f') {
		if (matrice[*chatx][*chaty+1] != '#') {
			matrice[*chatx][*chaty] = ' ';
			*chaty = *chaty + 1;
			matrice[*chatx][*chaty] = 'c';
		}
	}
	if (touche == 'c') {
		if (matrice[*chatx+1][*chaty] != '#') {
			matrice[*chatx][*chaty] = ' ';
			*chatx = *chatx + 1;
			matrice[*chatx][*chaty] = 'c';
		}
	}
}

int main() {
	SetConsoleOutputCP(CP_UTF8);
	unsigned char touche;
	int chatx=START_X, chaty=START_Y;

	char matrice[LIGNES][COLS] = {
		{' ',' ',' ',' ',' '},
		{' ',' ',' ',' ',' '},
		{' ',' ',' ',' ',' '},
		{' ',' ',' ',' ',' '},
		{' ',' ',' ',' ',' '}
	};

	generate_matrice(matrice);

	loading();

	generate_map(matrice);

	do {
		if (kbhit()) {
			touche = getch();

			move(touche, matrice, &chatx, &chaty);

			generate_map(matrice);
		}
	} while(touche != 'q');

	printf("Au revoir !\n");

	return 0;
}