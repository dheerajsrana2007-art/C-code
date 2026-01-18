/*
    *
   ***
  *****
 *******
*********
 *******
  *****
   ***
    *
*/
#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);
    int a = 2*n - 1;

    for (int i = 1; i <= 2 * n - 1; i++)
    {
        if (i <= n)
        {
            for (int j = 1; j <= n - i; j++)
            {
                printf(" ");
            }
            for (int k = 1; k <= 2 * i - 1; k++)
            {
                printf("*");
            }
        }
        else if (i > n)
        {
            a = a - 2; 
            for (int j = 1; j <= i - n; j++)
            {
                printf(" ");
            }
            for (int k = 1; k <= a; k++)
            {
                printf("*");
            }
        }
        printf("\n");
    }

    return 0;
}
