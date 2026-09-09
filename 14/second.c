#include <stdio.h>

int main() {
    int n, i, sum;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i=1; i<=n; i++)
    {
        sum= sum + (2*i-1);
    }
    printf("The sum of first %d numbers is %d", n, sum);
    return 0;
}