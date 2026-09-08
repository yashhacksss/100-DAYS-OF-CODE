#include <stdio.h>

int main() {
    int a,b;
    char op;

    printf("Enter first number: ");
    scanf("%d",&a);

    printf("Enter Operator: ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%d", &b);

    switch (op){
        case'+':
        printf("Result: %d\n", a+b);
        break;

        case'-':
        printf("Result: %d\n", a-b);
        break;

        case'*':
        printf("Result: %d\n", a*b);
        break;

        case'/':
        if(b != 0)
        printf("Result: %d\n",a/b );

        else
        printf("Cannot be divided");
        break;

        case'%':
        if(b!=0)
        printf("Result: %d\n",a%b);

        else
        printf("Cant be divided when b=0");
        break;

        default:
        printf("Invalid Operator\n");
    }
    
    return 0;
}