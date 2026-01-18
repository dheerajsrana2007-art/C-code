#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);
    
    for (int i = 1; i <= n; i++)// number of lines / rows -> i
    {
        for (int j = 1; j <= n+1-i; j++) // number of columns -> j
       { printf("* ");}
        printf("\n");
    }

    /* 
    
    for (int i = n; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*  ");
        }
        printf("\n");
    }
        
    */

    return 0;
}