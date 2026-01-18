// fectorials of first 'n' numbers
#include <stdio.h>
int factorial(int a)
{
    int b = 1;

    for (int i = 1; i <= a; i++)
    {
        b = b * i;
        printf("%d ! = %d", i, b);
        printf("\n");
    }
}
int main()
{
    int x;
    printf("Enter a number : ");
    scanf("%d", &x);

    factorial(x);

    return 0;
}