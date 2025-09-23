#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int x , N;
    printf("veuillez d'entrer le nombre de x :");
    scanf("%d",&x);
    N=3*pow(x,5)+2*pow(x,4)-5*pow(x,3)-pow(x,2)+7*x-6 ;
    printf("la resultat est:%d",N);
    return 0;
}
