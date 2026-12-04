#include <stdio.h>
#include <string.h>

typedef struct ovoce {
	char nazev[50];
	double cena;
	double hmotnost;
} Ovoce;


int main(){
	
	char ovoce[31][25] = {{"Jablko"},{"Citron"},{"Mrkev"}, {"Svestka"}};
	ovoce[15][20] = 's';
	
	Ovoce o1;
	strncpy(o1.nazev,"Hruska",50);
	o1.hmotnost = 150;
	o1.cena = 45.90; /* cena za 1 kg */
	
	/* take funguje, ale zbytecne slozite */
	/*for(int r = 0; r < 3; r++){
		for(int s = 0; s < 25; s++){
			printf(">%c<", ovoce[r][s]);
		}
		printf("\n");
	}*/
	
	for(int r = 0; r < 4; r++){
		printf("%s\n", ovoce[r]);
	}
	
	int kusy;
	printf("Kolik kusu hrusek:");
	scanf("%d", &kusy);
	
	printf("Cena za hrusky je: %.2lf Kc", 
		o1.cena * (kusy * o1.hmotnost/1000));
	
	return 0;
}





