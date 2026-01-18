#include <stdio.h>

int main()
{
    int n;
    printf("ENter a number:");
    scanf("%d", &n);
    int factorial = 1;
    for (int i = 1; i <= n; i++)
    {
        factorial = factorial*i;
        printf("\n factorial of %d is:%d",i,factorial);
    }
    

    return 0;
}