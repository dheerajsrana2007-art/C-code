#include <stdio.h>

int main()
{
    int n;
    printf("N_ter side length :");
    scanf(" %d", &n);
    
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
       { printf("%d ",j);}
        printf("\n");
    }
    /* for (int i = 1; i <= n; i++)
    { int a= 1;
        for (int j = 1; j <= n; j++)
       { printf("%d ",a);
        a ++;}
        printf("\n");
    }*/ // works same as above

    // try not to use same datatype in loop 
    return 0;
}