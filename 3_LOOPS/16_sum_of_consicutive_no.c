#include <stdio.h>

int main()
{
    int n;
    printf("ENter a number:");
    scanf("%d", &n);

    /*                // 1+2+3+4+5+6....n terms
    int sum =0 ;
    for (int i = 1; i <= n; i++)
    {
        sum = sum + i;
    }
    printf("the sum is :%d",sum);*/

    // 1 - 2 + 3 - 4 + 5 - 6 .... n terms
    // odd terms -> add
    // even terms -> subtract
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 != 0)
            sum = sum + i;
        else
            sum = sum - i;
    }
    printf("the sum is: %d", sum);

    return 0;
}