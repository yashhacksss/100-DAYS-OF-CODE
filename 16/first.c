#include <stdio.h>

int main()
{
    int n, binary = 0, remainder, place = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0)
    {
        remainder = n % 2;
        binary = binary + (remainder * place);

        n = n / 2;
        place = place * 10;
    }

    printf("Binary representation = %d", binary);

    return 0;
}