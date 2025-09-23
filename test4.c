#include <stdio.h>
#include <stdlib.h>
int main(){
    float Pi=3.14;
    float V, r ;
    printf("entrer le rayon de la sphere :");
    scanf("%f", &r);
    V = 4.0/3.0*Pi*r*r*r;
    printf("V=%f",V);

    return 0;


}


