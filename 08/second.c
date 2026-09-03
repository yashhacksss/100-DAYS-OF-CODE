#include <stdio.h>

int main() {
    int a,b,c;

    printf("Enter First Number: ");
    scanf("%d",&a);

    printf("Enter second number : ");
    scanf("%d",&b);

    printf("Enter third number: ");
    scanf("%d",&c);

    if (a>b && a>c)
    {
    
        printf("A is largest amaong all of them");}

        if (b>a && b>c)
        {
          printf("B is largest among all of them");}
          
          if (c>a && c>b)
          {
            printf("C is largest among all of them");
          }
          
    return 0;
}