#include <stdio.h>

int main()
{
    int n;
    printf("ENTER n :");
    scanf("%d", &n);

    int k = n * 10;

    for (int i = n; i <= k; i = i + n)
    {
        printf("%d\n", i);
    }
    return 0;
}