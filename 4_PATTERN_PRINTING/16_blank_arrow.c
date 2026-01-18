            /*
*********
**** ****
***   ***
**     **
*       * 
            */


#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);
    int a = -1;

    for (int i = 1; i <= n; i++)
    {
        if (i == 1)
        {
            for (int j = 1; j <= 2 * n - 1; j++)
            {
                printf("*");
            }
        }
        else if (i != 1)
        {
            a = a + 2;

            for (int j = 1; j <= n + 1 - i; j++)
            {
                printf("*");
            }
            for (int k = 1; k <= a; k++) // i=2 ==1 .. i=3 ==3
            {
                printf(" ");
            }
            for (int h = 1; h <= n + 1 - i; h++)
            {
                printf("*");
            }
        }
        printf("\n");
    }

    return 0;
}
