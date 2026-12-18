#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAGIC(a,b)  { (a ^= b); \
					  (b ^= a); \
					  (a ^= b); }

#include "38_direktivy_data.c"


int main(){
	
	printf("%4s %-20s %s", 
		"ID", "Jmeno", "Cislo\n");
	printf("-----------------------------------\n");
	for(int i = 0; i < 10; i++){
		printf("%4d %-20s %s\n", 
			i, tel_seznam[i][0], tel_seznam[i][1]);
	}
	
	int a = 12;
	int b = 20;
	MAGIC(a,b);
	printf("A je %d\n", a);
	printf("B je %d\n", b);

	return 0;
}





