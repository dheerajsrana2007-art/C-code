// find why space in bittween printf create code slow 


#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i ; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= n; k++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
