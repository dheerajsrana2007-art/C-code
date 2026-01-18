#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);
    
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
       { printf("%d ",j);}
        printf("\n");
    }


    /* >>> for inverted numeric triangle <<<<

        for (int i = n; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d  ",j);
        }
        printf("\n");
    }

    */

    return 0;
}