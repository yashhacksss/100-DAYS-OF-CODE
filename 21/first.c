#include <stdio.h>

int main()
{
    int n, first, last, temp, power = 1, swapped;

    printf("Enter a number: ");
    scanf("%d", &n);

    last = n % 10;

    temp = n;

    while (temp >= 10)
    {
        temp = temp / 10;
        power = power * 10;
    }

    first = temp;

    swapped = n - (first * power) - last
              + (last * power) + first;

    printf("Number after swapping = %d", swapped);

    return 0;
}