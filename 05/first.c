#include <stdio.h>

int main() {
    float P,R,T,SI; 

    printf("The value of P is: ");
    scanf("%f", &P);
 
    printf("The value of R is: ");
    scanf("%f", &R);

    printf("The value of T is: ");
    scanf("%f",&T);

    SI=(P*R*T)/100;

    printf("SIMPLE Intrest is %.2f\n", SI);
    return 0;
}