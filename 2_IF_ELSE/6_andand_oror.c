// and{&}and or{|}
// print greatest no.

#include <stdio.h>

int main()
{
    int a;
    printf("Enter 1st no:");
    scanf("%d", &a);

    int b;
    printf("Enter 2nd no:");
    scanf("%d", &b);

    int c;
    printf("Enter 3rd no:");
    scanf("%d", &c);

    if (a > b && a > c)
    {
        printf("greatest no. : %d", a);
    }

    if (b > a && b > c)
    {
        printf("greatest no. : %d", b);
    }

    if (c > b && c > a)
    {
        printf("greatest no. : %d", c);
    }

    return 0;
}