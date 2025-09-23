#include <stdio.h>
#include <stdlib.h>

int main()
{
    float T , M , P ;
    printf("veuillez d'entrer le montant du pret :");
    scanf("%f",&P);
    printf("veuillez d'entrer le taux d'intret :");
    scanf("%f",&T);
    printf("veuillez d'entrer paiment mensuel :");
    scanf("%f",&M);
    T=T/100;
    T=T/12;
    P=P+(P*i)-M ;
    printf("Solde restant après le premier paiement est %f",P);
    P=P+(P*i)-M ;
    printf("Solde restant après le deuxième paiement %f",P);
    P=P+(P*i)-M ;
    printf("Solde restant après le troisième paiement est %f",P);



}
