#include <stdio.h>
int power(int a, int b)
{
    if (b == 0)
        return 1;
    return a * power(a, b - 1);
}

int main()
{
    int a;
    printf("Enter base : ");
    scanf("%d", &a);
    
    int b;
    printf("Enter power : ");
    scanf("%d", &b);
    
    printf("%d raised to power %d is %d\n", a, b, power(a, b));
    
    return 0; 
}

/*

// logrethmic method to find power .... which is more efficient.
#include <stdio.h>
int power(int a, int b)
{
    if (b == 0)
    {
        return 1 ;
    }
    else if (b % 2 == 0)
    {
        return power(a, b / 2) * power(a, b / 2);
    }

    else
    {
        return power(a, b / 2) * power(a, b / 2) * a;
    }
}
                                                          
int main()
{
    int a;
    printf("Enter base : ");
    scanf("%d", &a);

    int b;
    printf("Enter power : ");
    scanf("%d", &b);

    printf("%d raised to power %d is %d\n", a, b, power(a, b));

    return 0;
}

*/