/* alphabatic and number triangle {hint is use if - else}
1
AB
123
ABCD
12345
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
            if (i % 2 == 0)
            {
                char ch = (char)j;
                printf("%c  ", ch);
            }
            else
            {
                printf("%d  ", j - 64);
            }
        }
        printf("\n");
    }
    return 0;
}