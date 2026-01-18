
//// break statement usage

#include <stdio.h>

int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    int a = 0;
    for (int i = 2; i <= n - 1; i++)
    {
        if (n % i == 0)
        {

            a = 1;
            break;
            // loop stops when given condition is proved
        }
    }
    if (n==1) printf("1 is neither prime nor composite");
    else if (a == 0) printf("the given number is prime");
    else printf("the given number is composite");
    return 0;
}