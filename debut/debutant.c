#include<stdio.h>
#include<stdlib.h>

int main (){
    int i , n;
    do{
        printf("entrer un nombre ");
        scanf("%d",&n);

    }while(n<0);
    printf(" table de multiplication de %d : \n",n);
    for(i =0 ; i < 13 ; i++ ){
        printf("%d * %d = %d",i,n,n*i);
    }
    return 0;
}