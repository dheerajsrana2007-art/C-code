#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);

    /*
     for (int i = 1; i <= n; i++)
     {

         for (int j = 1; j <= n; j++)
         {
             if (i + j == n + 1)
             {
                 for (int j = 1; j <= i; j++)
                 {
                     printf("*");
                 }
             }
             else
             {
                 printf(" ");
             }
         }

         printf("\n");
     }
         */

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++) // for spaces
        {
            printf(" ");
        }
        for (int k = 1; k <= i; k++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}


/*
****
 ***
  **
   *
   
   #include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);


    for (int i = 0; i < n; i++)
    {
        for (int k = 1; k <= i ; k++)
        {
            printf(" ");
        }
        for (int j = 1; j <= n-i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}

*/