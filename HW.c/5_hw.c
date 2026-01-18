// youngest amoung three person age

#include <stdio.h>

int main()
{
    int a;
    printf("enter a age:");
    scanf("%d", &a);

    int b;
    printf("enter b age:");
    scanf("%d", &b);

    int c;
    printf("enter c age:");
    scanf("%d", &c);

    if (a < b && a < c)
    {
        printf("a is youngest");
    }
    if (a > b && b < c)
    {
        printf("b is youngest");
    }
    if (a > c && b > c)
    {
        printf("a is youngest");
    }

    return 0;
}