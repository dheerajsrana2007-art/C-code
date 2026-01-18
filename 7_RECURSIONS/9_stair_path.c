// no. of ways to climb a n no. of stairs

#include <stdio.h>
int stairs(int x)
{
    if (x == 1 )
    {
        return 1;
    }
    else if (x==2)
    {
        return 2;
    }
    
    int totalways = stairs(x-1) + stairs(x-2);
    return totalways;
}
int main()
{
    int x;
    printf("Enter a number : ");
    scanf("%d", &x);

    int ways = stairs(x);

    printf("%d number of ways", ways);

    return 0;
}

/*.... if we can take 1 , 2 and 3 steps

#include <stdio.h>
int stairs(int x)
{
    if (x == 1)
    {
        return 1;
    }
    else if (x == 2)
    {
        return 2;
    }
    else if (x == 3)
    {
        return 3;
    }

    int totalways = stairs(x - 1) + stairs(x - 2) + stairs(x - 3);
    return totalways;
}
int main()
{
    int x;
    printf("Enter a number : ");
    scanf("%d", &x);

    int ways = stairs(x);

    printf("%d number of ways", ways);

    return 0;
}

*/