// function to compute the greatest common divisor (GCD) of two given integers
#include <stdio.h>

int GCD(int x, int y)
{
    while (y != 0)
    {
        int temp = y;
        y = x % y;
        x = temp;
    }
    return x;
}

int main()
{
    int a ;
    printf("Enter 1st integer: ");
    scanf("%d", &a);

    int b ;
    printf("Enter 2nd integer: ");
    scanf("%d", &b);

    GCD(a, b);
    printf("GCD of %d and %d is %d\n", a, b, GCD(a, b));
    
    return 0;
}
