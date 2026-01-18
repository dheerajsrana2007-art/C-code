#include <stdio.h>

int main()
{
    int x;
    printf("Enter a Number :");
    scanf("%d", &x);
    int sum = 0;
    int last_digit = 0;
    while (x != 0)
    {
        last_digit = x % 10;
        sum = sum + last_digit;
        x = x/10;
    }
    printf("answer %d", sum);

    return 0;
}