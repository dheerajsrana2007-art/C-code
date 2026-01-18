/*

N_ter base length :5
123456789
1234 6789
123   789
12     89
1       9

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
        int b = 1;

        if (i == 1)
        {
            for (int j = 1; j <= 2 * n - 1; j++)
            {
                printf("%d", j);
            }
        }
        else if (i != 1)
        {
            a = a + 2;

            for (int j = 1; j <= n + 1 - i; j++)
            {
                printf("%d", b);
                b = b + 1;
            }
            for (int k = 1; k <= a; k++) // i=2 ==1 .. i=3 ==3
            {
                printf(" ");
                b = b + 1;
            }
            for (int h = 1; h <= n + 1 - i; h++)
            {
                printf("%d", b);
                b = b + 1;
            }
        }
        printf("\n");
    }

    return 0;
}

   /*
N_ter base length :4
1234321
123 321
12   21
1     1
  


#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);
    int a = -1;
    int b = n - 1;

    for (int i = 1; i <= n; i++)
    {

        if (i == 1)
        {
            for (int j = 1; j <= n; j++)
            {
                printf("%d", j);
            }
            for (int k = b; k >= 1; k--)
            {
                printf("%d", k);
            }
        }
        else if (i != 1)
        {
            a = a + 2;

            for (int j = 1; j <= n + 1 - i; j++)
            {
                printf("%d", j);
            }
            for (int k = 1; k <= a; k++) // i=2 ==1 .. i=3 ==3
            {
                printf(" ");
            }
            for (int h = n + 1 - i; h >= 1; h--)
            {
                printf("%d", h);
            }
        }
        printf("\n");
    }

    return 0;
}


*/
  
