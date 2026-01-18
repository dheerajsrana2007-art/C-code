#include <stdio.h>
int main()
{
    int x = 9;
    int *z = &x;
    printf("\n\n  address of x is %d \n\n", *z);
    *z = 7; // updations 
    printf("updation is %d",x );
    return 0;
}