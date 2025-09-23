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
    P=P+(P*T)-M ;
    printf("Solde restant après le premier paiement est %f \n",P);
    P=P+(P*T)-M ;
    printf("Solde restant après le deuxième paiement %f \n",P);
    P=P+(P*T)-M ;
    printf("Solde restant après le troisième paiement est %f \n",P);

    return 0;

}
