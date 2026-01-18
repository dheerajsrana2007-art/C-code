// a^b
#include <stdio.h>

int main()
{
    int n;
    printf("N_ter 'a':");
    scanf("%d", &n);

    int m;
    printf("N_ter 'b':");
    scanf("%d", &m);
    int power = 1;
    for (int i = 1; i <= m ; i++)
    {
        power = power * n ;
    }
    printf("the answer is: %d",power);
    return 0;
}