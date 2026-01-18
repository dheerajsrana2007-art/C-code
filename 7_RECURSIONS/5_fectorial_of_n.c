#include <stdio.h>
int fact(int n)
{
    if (n == 1 || n==0)  { return 1; } // base case..... 
    
    return n * fact(n - 1);
}

int main()
{
    int n;
    printf("Enter n : ");
    scanf("%d", &n);

    fact (n);
    printf("%d", fact(n));
    return 0;
}