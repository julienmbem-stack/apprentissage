#include <stdio.h>
#include <stdlib.h>

int main(){
   int l;
   int L;
   float A;
   float P;
   do{
   printf(" entrer le premier nombre entier : ");
   scanf("%d" , &l);
   printf("entrer le deuxieme nombre entier : ");
   scanf("%d", &L);
   while ( l > 0 && L > 0);
   }

    A = (l * L);
    P = (l + L )* 2;
    printf("les  aire est %.2f\n ", A);
    printf(" le perimetre est %.2f\n", P);




return 0;
}
