// maze question in which i need to find the total no. of ways to reach at point b from point a ..
//.. if the condition is we can go downWard and rightWard
#include <stdio.h>
int maze(int cr, int cc, int er, int ec)
{
    int rightWays = 0;
    int downWards = 0;
    if (cr == er && cc == ec)
    {
        return 1;
    }

    if (cr == er)
    { // only rightWays call
        rightWays += maze(cr, cc + 1, er, ec);
    }
    if (cc == ec)
    { // only downWards call
        downWards += maze(cr + 1, cc, er, ec);
    }
    if (cr < er && cc < ec)
    {
        rightWays += maze(cr, cc + 1, er, ec);
        downWards += maze(cr + 1, cc, er, ec);
    }

    int totalWays = rightWays + downWards;

    return totalWays;
}

int main()
{
    int a;
    printf("Enter no. of rows of the maze : ");
    scanf("%d", &a);

    int b;
    printf("Enter no. of columns of the maze : ");
    scanf("%d", &b);

    int noOfWays = maze(1, 1, a, b);
    printf("%d are the no. of ways", noOfWays);

    return 0;
}