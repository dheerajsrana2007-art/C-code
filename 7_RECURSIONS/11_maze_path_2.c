#include <stdio.h>
int maze(int a, int b)
{
    int rightWays = 0;
    int downWards = 0;
    if (a == 1 && b == 1)
    {
        return 1;
    }

    if (a == 1)
    { // can not go down therefore we can go only rightWays
        rightWays += maze(a,b-1);
    }
    if (b == 1)
    { // can not go right therefore we can go only downwards
        downWards += maze(a-1,b);
    }
    if (1 < a && 1 < b)
    {
        rightWays += maze(a,b-1);
        downWards += maze(a-1,b);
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

    int noOfWays = maze(a, b);
    printf("%d no. of ways", noOfWays);

    return 0;
}