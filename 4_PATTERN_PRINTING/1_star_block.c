// nested loops

#include <stdio.h>

int main()
{
    int n;
    printf("N_ter breth :");
    scanf(" %d", &n);
    int m;
    printf("N_ter lenth :");
    scanf(" %d", &m);
    for (int i = 1; i <= m; i++)
    {
        for (int i = 1; i <= n; i++)
       { printf("* ");}
        printf("\n");
    }

    return 0;
}