// if dont use else if then the condition given ahead
// will also get followed and there reponse will also get printed

#include <stdio.h>

int main()
{
    int a;
    printf("Enter cost price :");
    scanf("%d", &a);

    int b;
    printf("Enter selling price :");
    scanf("%d", &b);

    int c = b - a;

    if (c > 0)
    {
        printf("PROFIT of %d", c);
    }
    else if (a == b)
    {
        printf("zero profit");
    }

    else
    {
        printf("LOSS of %d ", c);
    }

    return 0;
}