#include <stdio.h>

int main() {

float fahrenheit, celsius;

printf("Enter the temperature in celsius: ");
scanf("%f", &celsius);

 fahrenheit = (celsius * 9.0 / 5.0) + 32;

 printf("Temp in fahrenheit is: %.2f\n", fahrenheit);

 return 0;
}