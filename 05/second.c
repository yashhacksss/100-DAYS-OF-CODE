//Write a program to input time in seconds and convert it to hours:minutes:seconds format.
#include <stdio.h>

int main() {
    int time, second, hour, minute;

    printf("Time in seconds: ");
    scanf("%d", &second);

     hour = second / 3600;
    minute = (second % 3600) / 60;

    printf("Time= %d,%d\n", hour, minute);
    return 0;
}