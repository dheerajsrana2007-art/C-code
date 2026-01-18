// check whether point lai on x or y axis or origin..

#include <stdio.h>

int main()
{
    int a;
    printf("Enter X1 :");
    scanf("%d", &a);
    int b;
    printf("Enter Y1 :");
    scanf("%d", &b);
    if (a == 0 && b == 0)
    {
        printf("lies on origin");
    }
    else if (b == 0)
    {
        printf("lies in x axis");
    }
    else
    {
        printf("lies in y axis");
    }

    return 0;
}