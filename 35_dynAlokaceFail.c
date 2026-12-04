#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(){
	
	size_t velikost = 5000000000;
	
	int * pole = (int *) malloc(velikost * sizeof(int));
	if(pole == NULL){
		printf("Alokace se nezdarila.\n");
	}
	printf("Alokuji %lldB pameti.\n.", velikost*sizeof(int));
	
	for(int i = 0; i < 5000000000; i++)
		pole[i] = 10;
	while(1);
	
	return 0;
}





