#include <stdio.h>
void oddeven(int p)
{
    if (p % 2 == 0)
    {
        printf("%d is even", p);
    }
    else
    {
        printf("%d is odd", p);
    }
    return;
}
int main()
{
    int x;
    printf("Enter a Number :");
    scanf("%d", &x);
    oddeven(x);

    return 0;
}