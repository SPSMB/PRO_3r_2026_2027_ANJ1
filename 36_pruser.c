#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct date {
	int rok;
	int mes;
	int den;
	int hod;
	int min;
	int sek;
} Date;

typedef struct student {
	char jmeno[50];
	char prijmeni[50];
	Date datum_narozeni;
	char trida[5];
	unsigned int rok_nastupu;
} Student;

typedef struct pruser {
	Student pachatel;
	Date vytvoren;
	Date vyresen;
	char soudce[50];
	char popis[1000];
	char trest[300];
	Student svedci[10]; /* pole svedku typu Student */
} Pruser;

// Funkce pro vytvoření dvou ukázkových průserů
void vytvorUkazkovePrusery(Pruser * prusery) {

    // ==============================
    // PRUSER 1
    // ==============================

    strcpy(prusery[0].pachatel.jmeno, "Jan");
    strcpy(prusery[0].pachatel.prijmeni, "Novak");

    prusery[0].pachatel.datum_narozeni =
        (Date){2007, 5, 14, 0, 0, 0};

    strcpy(prusery[0].pachatel.trida, "3.A");
    prusery[0].pachatel.rok_nastupu = 2023;

    prusery[0].vytvoren =
        (Date){2026, 12, 20, 13, 25, 30};

    prusery[0].vyresen =
        (Date){2027, 1, 1, 14, 45, 0};

    strcpy(prusery[0].soudce, "Petr Svoboda");

    strcpy(prusery[0].popis,
        "Jan Novak byl pristizen pri hazeni papirovych kulicek "
        "po spolužacich behem vyuky matematiky.");

    strcpy(prusery[0].trest,
        "Napomenuti tridniho ucitele a uklid tridy po vyucovani.");

    // Svedci
    strcpy(prusery[0].svedci[0].jmeno, "Pavel");
    strcpy(prusery[0].svedci[0].prijmeni, "Dvorak");
    prusery[0].svedci[0].datum_narozeni =
        (Date){2007, 8, 21, 0, 0, 0};
    strcpy(prusery[0].svedci[0].trida, "3.A");
    prusery[0].svedci[0].rok_nastupu = 2023;

    strcpy(prusery[0].svedci[1].jmeno, "Martin");
    strcpy(prusery[0].svedci[1].prijmeni, "Cerny");
    prusery[0].svedci[1].datum_narozeni =
        (Date){2006, 11, 3, 0, 0, 0};
    strcpy(prusery[0].svedci[1].trida, "3.A");
    prusery[0].svedci[1].rok_nastupu = 2023;


    // ==============================
    // PRUSER 2
    // ==============================

    strcpy(prusery[1].pachatel.jmeno, "Tereza");
    strcpy(prusery[1].pachatel.prijmeni, "Mala");

    prusery[1].pachatel.datum_narozeni =
        (Date){2008, 2, 9, 0, 0, 0};

    strcpy(prusery[1].pachatel.trida, "2.B");
    prusery[1].pachatel.rok_nastupu = 2024;

    prusery[1].vytvoren =
        (Date){2025, 4, 7, 9, 15, 0};

    prusery[1].vyresen =
        (Date){2025, 4, 8, 11, 30, 0};

    strcpy(prusery[1].soudce, "Jana Vesela");

    strcpy(prusery[1].popis,
        "Tereza Mala behem prestavky omylem polila ucitelsky "
        "stul dzusem a poskodila nekolik dokumentu.");

    strcpy(prusery[1].trest,
        "Omluva uciteli a pomoc s uklidem kabinetu.");

    // Svedci
    strcpy(prusery[1].svedci[0].jmeno, "Eva");
    strcpy(prusery[1].svedci[0].prijmeni, "Prochazkova");
    prusery[1].svedci[0].datum_narozeni =
        (Date){2008, 6, 17, 0, 0, 0};
    strcpy(prusery[1].svedci[0].trida, "2.B");
    prusery[1].svedci[0].rok_nastupu = 2024;

    strcpy(prusery[1].svedci[1].jmeno, "Adam");
    strcpy(prusery[1].svedci[1].prijmeni, "Kral");
    prusery[1].svedci[1].datum_narozeni =
        (Date){2007, 12, 1, 0, 0, 0};
    strcpy(prusery[1].svedci[1].trida, "2.B");
    prusery[1].svedci[1].rok_nastupu = 2024;
}

/* Vypise delku pruseru, dostane ukazatel na 1 pruser */
void delkaPruseru(Pruser * p){
	
	int mesicu, dni, hodin; /* pocet dni a hodin, po ktere pruser trval */
	
	int prestupnyMesic = 0, prestupnyDen = 0;
	if(p->vyresen.den < p->vytvoren.den) prestupnyMesic = 1;
	if(p->vyresen.hod < p->vytvoren.hod) prestupnyDen = 1;
	
	mesicu = (12+ p->vyresen.mes - p->vytvoren.mes 
		- prestupnyMesic)%12;
	dni = (30 + p->vyresen.den - p->vytvoren.den 
		- prestupnyDen)%30;
	hodin = (24 + p->vyresen.hod - p->vytvoren.hod)%24;
	
	
	
	printf("Pruser %s byl vyresen za %d mesicu a %d dni a %d hodin.\n", p->popis, mesicu, dni, hodin);
}

int main(){
	
	Pruser knihaPruseru[67];
	
	vytvorUkazkovePrusery(knihaPruseru);
	delkaPruseru(&(knihaPruseru[0]));

	return 0;
}





