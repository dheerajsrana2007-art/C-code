#include <stdio.h>
int main()
{
    /// 100 50 25
    int n;
    printf("enter nth term :");
    scanf("%d", &n);
    float a = 100;
    for (int i = 1; i <= n; i++)
    {
        printf("%f\n ", a);
        a = a / 2;
    }

    return 0;
}