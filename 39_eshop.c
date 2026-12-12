/*01*/         *kosik = NULL;
/*02*/     vlozDoKosiku(kosik, vyuzito);
/*03*/     free(kosik);
/*04*/     Zbozi * kosik = NULL; /* kosik */
/*05*/     if(*kapacita == 0){
/*06*/ #include <stdio.h>
/*07*/ typedef struct zbozi { char nazev[100]; float cena; int pocetKusu; } Zbozi;
/*08*/ }
/*09*/     cekejNaPokynUzivatele(&kosik, &kapacita, &vyuzito);
/*10*/     *vyuzito = *vyuzito + 1;
/*11*/     }
/*12*/         *kosik = novyKosik;
/*13*/         *kosik = novyKosik;
/*14*/     int kapacita = 0; /* kapacita kosiku */
/*15*/ void pridejZbozi(Zbozi ** kosik, int * kapacita, int * vyuzito){
/*16*/ void odeberZbozi(Zbozi ** kosik, int * kapacita, int * vyuzito){
/*17*/     int novaKapacita;
/*18*/     // kontrola zaplnenosti kosiku
/*19*/     } else if(*kapacita == *vyuzito){
/*20*/     }
/*21*/         novaKapacita = 5;
/*22*/         Zbozi * novyKosik = (Zbozi *) malloc(novaKapacita * sizeof(Zbozi));
/*23*/     *kapacita = *kapacita - 1;
/*24*/     int vyuzito = 0; /* pocet polozek v kosiku */
/*25*/     return 0;
/*26*/         *kapacita = novaKapacita;
/*27*/ #include <stdlib.h>
/*28*/         Zbozi * novyKosik = (Zbozi *) realloc(kosik, novaKapacita * sizeof(Zbozi));
/*29*/ }
/*30*/         free(*kosik);
/*31*/         novaKapacita = *kapacita * 4;
/*32*/ }
/*33*/     // zbozi neni nutne fyzicky mazat
/*34*/ int main(){
/*35*/     if(*vyuzito == 0){
/*36*/         *kapacita = novaKapacita;
