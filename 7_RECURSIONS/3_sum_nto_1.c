#include <stdio.h>
void print(int n, int sum)
{
    if (n == 0)
    {
        printf("%d", sum);
        return;
    }
    print(n - 1, sum + n);
}
int main()
{
    int n;
    printf("enter a no :");
    scanf("%d", &n);
    print(n, 0);
    return 0;
}



/* --- with out perameter ---
#include <stdio.h>
int print(int x)
{
    if (x == 1)
    {
        return 1 ;
    }
    return x+print(x-1);
}
int main()
{
    int x;
    printf("Enter a number : ");
    scanf("%d", &x);

    int sum = print(x);

    printf("%d is the sum",sum);

    return 0;
}
*/