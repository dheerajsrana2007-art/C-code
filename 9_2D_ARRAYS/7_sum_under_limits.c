// WAP to find sum of all elements of a 2D array , under given two coordinates.

#include <stdio.h>

int main()
{
    int x;
    printf("Enter no. of rows: ");
    scanf("%d", &x);

    int y;
    printf("Enter no. of columns: ");
    scanf("%d", &y);

    int arr[x][y];
    for (int i = 0; i < x; i++) // giving 10 in all elements of the 2D array
    {
        for (int j = 0; j < y; j++)
        {
            printf("Enter element at position [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\n2D Array Elements:\n");
    for (int i = 0; i < x; i++) // Print elements of the 2D array
    {
        for (int j = 0; j < y; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    int p;
    printf("Enter r1: ");
    scanf("%d", &p);

    int q;
    printf("Enter c1: ");
    scanf("%d", &q);

    int r;
    printf("Enter r2: ");
    scanf("%d", &r);

    int d;
    printf("Enter c2: ");
    scanf("%d", &d);

    int sum = 0;
    for (int i = p; i <= r; i++) // Calculate sum of all elements in that boundary 
    {
        for (int j = q; j <= d; j++)
        {
            sum += arr[i][j];
        }
    }

    printf("Sum of all elements: %d\n", sum);

    return 0;
}