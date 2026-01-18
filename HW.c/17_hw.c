#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);
    
    for (int i = 1; i <= n; i++)// number of lines / rows -> i
    {
        for (int j = 1; j <= n+1-i; j++) // number of columns -> j
       { printf("%d ",j);}
        printf("\n");
    }

    return 0;
}