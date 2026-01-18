#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);
    for (int i = 1; i <= n; i++)
    {
        int a = 1;
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", a);
            a = a + 2;
        }
        printf("\n");
    }


/*      >>>> more fast code <<<<
    
    for (int i = 1; i <= n; i++)
    {
           for ( int j = 1; j <= 2*i ; j= j+2)
           {
             printf("%d  ",j);
           }
           printf("\n");
    }

*/

/* <<< odd numbers sqare + fast code >>>
for (int i = 1; i <= n; i++)
    {
           for ( int j = 1; j <= 2*n ; j= j+2)
           {
             printf("%d  ",j);
           }
           printf("\n");
    }
*/

    return 0;
}