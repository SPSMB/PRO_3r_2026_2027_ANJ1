#include <stdlib.h>
#include <stdio.h>
#include <time.h>

void vypisPole(int * buben, int velikost){
	
	int pocitadlo = 0;
	
	printf(" Vylosovana cisla: ");
	for(int i = 1; i < velikost; i++){
		if(buben[i] == 0){
			continue;
		} else {
			pocitadlo++;
			printf("%d,", i);
			if(pocitadlo%10 == 0){
				printf("\n                   ");
			}
		}
	}
	printf("\n");
	printf("                   [%d]\n", pocitadlo);
}

void restartHry(int * buben, int velikost){
	
	// inicializace nahodneho generatoru
	srand((unsigned int) time(NULL));

	for(int i = 0; i < velikost; i++){
		buben[i] = 0;
	}
	buben[0] = 1;
}

void losujCisla(int * buben, int velikost){
	
	
	// samotne generovani nahodneho cisla
	int vylosovano = rand()%101;

	unsigned int index = 1;
	while(vylosovano > 0){
		if(buben[index%velikost] == 0){
			vylosovano--;
		}
		index++;	
	}
	
	// dorovnani indexu
	index--;
	buben[index%velikost] = 1;
	printf(" Vylosovano: %d\n", index%velikost);
	vypisPole(buben, velikost);
}

int main(void){

	int buben[101];
	int velikost = 101;
	char vstup;
	int kontrola = 1;
	
	printf("Vitej ve hre BINGO!\n");
	printf("----------------------------------------------------\n");
	
	restartHry(buben, velikost);
	
	while(1){
		printf(" Zadejte L pro losovani, R pro restart, K pro konec: ");
		kontrola = scanf("%c", &vstup);
		while(getchar() != '\n');
		if(kontrola != 1){
			printf("  Chybny vstup.\n");
			while(getchar() != '\n');
		}
		if(vstup == 'L' || vstup == 'l'){
			losujCisla(buben, velikost);
		} else if(vstup == 'K' || vstup == 'k'){
			break;
		} else if(vstup == 'R' || vstup == 'r'){
			restartHry(buben, velikost);
		} else {
			printf("  Chybny vstup.\n");
			while(getchar() != '\n');
		}
	}

	return 0;
}
