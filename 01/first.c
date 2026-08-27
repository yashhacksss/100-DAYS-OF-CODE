#include <stdio.h>
int main() {
    int num1, num2, sum;
    printf("Enter First Integer: ");
    scanf("%d", &num1);

    printf("Enter Second Integer: ");
    scanf("%d", &num2);
 
    sum = num1 + num2;
    printf("sum = %d\n", sum);
    return 0;
}