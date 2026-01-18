// WAP to print 10 in all elements of a 2D array, input number of rows and columns from user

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
            arr[i][j] = 10;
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

    return 0;
}