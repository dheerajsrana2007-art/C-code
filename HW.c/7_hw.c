// finding youngest one ..... by nesting if _ else

#include <stdio.h>

int main()
{
    int a;
    printf("enter a age :");
    scanf("%d", &a);

    int b;
    printf("enter b age :");
    scanf("%d", &b);

    int c;
    printf("enter c age :");
    scanf("%d", &c);

    if (a < b) // b is out of the race
    {
        if (a < c)
        {
            printf("%d is youngest", a);
        }
        else // a is older than c
        {
            printf("%d is youngest", c);
        }
    }

    else // a is older than b
    {
        if (b < c)
        {
            printf("%d is youngest", b);
        }
        else // if b is older than c
        {
            printf("%d is youngest", c);
        }
    }

    return 0;
}