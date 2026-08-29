#include <stdio.h>

int main() {
int a, b, temp;
 printf("Print two numbers: ");
scanf("%d,%d", &a,&b);

temp =a;
a=b;
b=temp;

printf("After Swapping:\n");
printf("a=%d\n", a);
printf("b=%d,\n", b);

    return 0;
}