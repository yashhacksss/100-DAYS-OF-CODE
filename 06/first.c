//Write a program to input an integer and check whether it is even or odd using if–else.
#include <stdio.h>

int main() {
int n;

printf("Write an integer: ");
scanf("%d", &n);

if (n % 2 == 0)
{
    printf("The number is Even");
}

else{
printf("The number is odd");
}

    return 0;
}