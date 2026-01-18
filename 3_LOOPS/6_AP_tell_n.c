// only for incresing AP

#include <stdio.h>

int main()
{
    int n;
    printf("ENTER 1st digit :");
    scanf("%d", &n);

    int f;
    printf("ENTER commen difference :");
    scanf("%d", &f);
    
    int m;
    printf("ENTER nth number :");
    scanf("%d", &m);

    for (int i = n; i <= (m-1)*f + n; i = i + f)
    {
        printf("%d\n", i);
    }
    return 0;
}