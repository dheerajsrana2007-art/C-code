/*
    A
   AB
  ABC
 ABCD
ABCDE
*/

#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i ; j++)
        {
            printf(" ");
        }
        for (int k = 65; k <= 64+i ; k++)
        {
            char ch = (char)k;
            printf("%c", ch);
        }

        printf("\n");
    }

    return 0;
}
