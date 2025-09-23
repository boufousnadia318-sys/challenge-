#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int x , N;
    printf("veuillez d'entrer le nombre de x :");
    scanf("%d",&x);
    N=((((3*x+2)*(x-5))*(x-1))*(x+7))*(x-6);
    printf("la resultat est:%d",N);
    return 0;
}
