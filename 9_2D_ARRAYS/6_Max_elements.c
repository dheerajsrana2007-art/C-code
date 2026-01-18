// WAP to find maximum element in a 2D array. Take number of rows and columns from user.

#include <stdio.h>
#include <limits.h>

int main()
{
    int x;
    printf("Enter no. of rows: ");
    scanf("%d", &x);

    int y;
    printf("Enter no. of columns: ");
    scanf("%d", &y);

    int max = INT_MIN;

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

    for (int i = 0; i < x; i++) // comparing elements to find max
    {
        for (int j = 0; j < y; j++)
        {
            if (arr[i][j] > max)
            {
                max = arr[i][j];
            }
        }
    }
    // find index of max element
    int max_row = 0, max_col = 0;
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            if (arr[i][j] == max)
            {
                max_row = i;
                max_col = j;
                break;
            }
        }
    }
    printf("Maximum element found at position [%d][%d]\n", max_row, max_col);

    printf("Maximum element: %d\n", max);

    return 0;
}