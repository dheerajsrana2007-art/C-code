 // logic : pascal triangle using functions nCr
 /*
       0C0 
     1C0 1C1
   2C0 2C1 2C2
 3C0 3C1 3C2 3C3
                      */

#include <stdio.h>
#include <math.h>
int fact(int n)
{
    int f = 1;
    for (int i = 1; i <= n; i++)
    { f *= i; }
    return f ; 
}
int ncr(int n, int r)
{
    return fact(n) / (fact(r) * fact(n - r));
}
int main()
{
    int n;
    printf("enter n :");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int k = n-i ; k >= 1; k--)
        {
            printf(" ");
        }
        
        for (int j = 0; j <= i; j++)
        {
            int x = ncr (i,j);
            printf("%d ",x);
        } 
        printf("\n");
    }
    return 0 ;  
} 
