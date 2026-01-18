// hollow rectangle
/*
**********
*        *
*        *
**********
*/
#include <stdio.h>
int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);

    int m;
    printf("enter b :");
    scanf("%d", &m);

    for (int i = 1; i <= n; i++)
    {
        if (i == 1 || i == n)
        {
            for (int j = 1; j <= m; j++)
            {
                printf("*");
            }
        }
        else
        {
            for (int j = 1; j <= m; j++)
            {
                if (j == 1 || j == m)
                {
                    printf("*");
                }

                else
                {
                    printf(" ");
                }
            }
        }

        printf("\n");
    }

    return 0;
}