#include <stdio.h>
int main()
{
    int x = 9;
    int *z1 = &x;
    int y = 909;
    int *z2 = &y;
    printf("\n\n address of y is %d",*z2 );
    printf("\n\n  address of x is %d \n\n", *z1);
    printf("%p\n",&x );
    printf("%p\n", z1 );
    printf("%p\n", &z1); // z1 KA address .... & = address of hpta hai

    return 0;
} 