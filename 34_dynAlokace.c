#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// vraci 0, kdyz uspech, jinak 1
int vyhledavaniCisla(int * pole, int velikost){

	int i, hledam;
	printf("Jake cislo chces vyhledat? ");
	int kontrola = scanf("%d", &hledam);
	if(kontrola != 1){
		printf("Chybne zadane hledane cislo.\n");
		return 1;
	}
	
	// prohledavani
	int citac = 0;
	for(i = 0; i < velikost; i++){
		if(pole[i] == hledam) citac++;
	}
	printf("Hledane cislo %d je v poli %dx.\n",
		hledam, citac);
	return 0;
}

// vraci 0, kdyz uspech, jinak 1
int incializacePole(int ** pole, int * velikost){
	
	printf("Zadej delku pole: ");
	int kontrola = scanf("%d", velikost);
	if(kontrola != 1){
		printf("Chybne zadana velikost.\n");
		return 1;
	}
	
	// alokace pameti pro pole
	*pole = (int *) malloc(*velikost * sizeof(int));
	printf("Adresa promenne: %p\n", &pole);
	printf("Hodnota pole: %p\n", *pole);
	printf("Adresa pole: %p\n", pole);
	
	printf("Zadej vsechna cisla do pole oddelena mezerami:\n");
	int i;
	for(i = 0; i < *velikost; i++){
		scanf("%d", (*pole) + i);
	}
	return 0;
}

void pridejCisla(int ** starePole, int * staraVel){
	
	int pridano = 0;
	printf("Kolik dalsich prvku? ");
	scanf("%d", &pridano);
	int novaVel = *staraVel + pridano;
	
	printf("Alokuji nove pole o delce %d.\n", novaVel);
	int * novePole = realloc(*starePole, novaVel*sizeof(int));
	
	if(novePole != NULL){
		printf("Zadejte dalsi prvky: ");
		for(int i = *staraVel; i < novaVel; i++){
			scanf("%d", &(novePole[i]));
		}
		*starePole = novePole;
		*staraVel = novaVel;
	} else {
		free(*starePole);
		printf("Alokace se nezdarila.\n");
		exit(1);
	}
	
}

void vypisPole(int * pole, int vel){
	for(int i = 0; i < vel; i++){
		printf("%d ", pole[i]);
	}
	printf("\n");
}

int main(){
	
	int * pole = NULL; // pole na cisla - nevime, jak velke
	int velikost = 0; // velikost pole

	printf("Hodnota pole: %p\n", pole);
	printf("Adresa pole:  %p\n", &pole);
	incializacePole(&pole, &velikost);
	
	while(1){
		char vstup;
		printf("Zadej 'P' pro Pridat, 'H' pro Hledat, 'V' pro vypis nebo 'K' pro Konec.\n");
		while(getchar()!='\n'); /* cisteni vstupu */
		scanf("%c", &vstup);
		if(vstup == 'P'){
			pridejCisla(&pole, &velikost);
		} else if(vstup == 'H'){
			vyhledavaniCisla(pole, velikost);
		} else if(vstup == 'V'){
			vypisPole(pole, velikost);
		} else if(vstup == 'K'){
			break;
		} else {
			printf("Zadejte spravne pismeno.\n");
		}
	}
	printf("Hodnota pole: %p\n", pole);
	printf("Adresa pole:  %p\n", &pole);
	printf("Velikost:     %d\n", velikost);
	
	
	free(pole);
	
	return 0;
}





