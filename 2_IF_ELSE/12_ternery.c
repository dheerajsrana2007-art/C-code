#include <stdio.h>
int main()
{
    int n;
    printf("enter the number :");
    scanf("%d", &n);
    // if (n%5==0)
    // {
    //     printf("Number is divisible by 5");
    // }
    // else
    // {
    //     printf("Number is not divisible by 5");
    // }

    (n % 5 == 0) ? printf("Number is divisible by 5") : printf("Number is not divisible by 5");
    return 0;
}