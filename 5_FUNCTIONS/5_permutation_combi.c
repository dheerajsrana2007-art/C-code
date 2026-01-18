#include <stdio.h>

int fectorial(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }
    else
    {
        int j = 1;
        for (int i = n; i >= 1; i--)
        {
            j = j * i;
        }
        return j;
    }
}

int main()
{
    int x;
    printf("Enter n  :");
    scanf("%d", &x);

    int r;
    printf("Enter r  :");
    scanf("%d", &r);

    int ncr = fectorial(x) / (fectorial(r) * fectorial(x - r));
    
    int npr = fectorial(x) / fectorial(x - r);
    
    printf("ncr of %d is %d", x, ncr); // combination

    printf("\nnpr of %d is %d", x, npr); // permutation
    
    return 0;
}

/*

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
    int r ;
    printf("Enter r : ");
    scanf("%d",&r);
    int ans = ncr (n,r);
    printf("%d",ans);
    return 0;
} 
    
*/