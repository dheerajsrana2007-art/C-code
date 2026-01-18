/*   alphabatic triangle
A
AB
ABC
ABCD
*/

#include <stdio.h>
int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 65; j <= 64 + i; j++)
        {
            char ch = (char)j;
            printf("%c ", ch);
        }

        printf("\n");
    }

    return 0;
}


/*
    A 
   A B 
  A B C 
 A B C D 
A B C D E 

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
            printf("%c ", ch); // just becoz of space .. we got this
        }

        printf("\n");
    }

    return 0;
}


*/