// using nested if else ..... find the greatest no. among the given three numbers

#include <stdio.h>

int main()
{
    int a;
    printf("enter a number :");
    scanf("%d", &a);

    int b;
    printf("enter b number :");
    scanf("%d", &b);

    int c;
    printf("enter c number :");
    scanf("%d", &c);

    if (a > b) // b is out of race
    {
        if (a > c)
        {
            printf("%d is greatest", a);
        }
        else // c>a
        {
            printf("%d is greatest", c);
        }
    }

    else // b>a -> a is out of the race
    {
        if (b > c)
        {
            printf("%d is greatest", b);
        }
        else
        {
            printf("%d is greatest", c);
        }
    }

    return 0;
}