#include <stdio.h>
#include <stdlib.h>

int main(){
    int N , S ;
    printf("veuillez d'entrer un montant :");
    scanf("%d",&N);
    S = (N*5/N)+N ;
    printf("le montant est %d $",S);
    return 0;
}


