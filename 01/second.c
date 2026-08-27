#include <stdio.h>

int main() {
float num1, num2, product, sum, difference, quotient;
printf("Enter First Integer: ");
scanf("%f", &num1);

printf("Enter Second Integer: ");
scanf("%f", &num2);

sum = num1 + num2;
product = num1*num2;
difference = num1 - num2;
quotient = num1/num2;

printf("\nsum=%.2f\n", sum);
printf("product= %.2f\n", product);
printf("difference= %.2f\n", difference);
printf("quotient= %.2f", quotient);

    return 0;
}