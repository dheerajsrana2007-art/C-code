// WAP to add two 2D arrays and print the resultant array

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
    for (int i = 0; i < x; i++) // Input elements into the 2D array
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

    printf("\n");
    int brr[x][y];
    for (int i = 0; i < x; i++) // input elements into the 2D array
    {
        for (int j = 0; j < y; j++)
        {
          printf("Enter element at position [%d][%d]: ", i, j);
            scanf("%d", &brr[i][j]);
        }
    }

    printf("\n2D Array Elements:\n");
    for (int i = 0; i < x; i++) // Print elements of the 2D array
    {
        for (int j = 0; j < y; j++)
        {
            printf("%d ", brr[i][j]);
        }
        printf("\n");
    }

    printf("\n");
    printf("Sum of two 2D arrays:\n"); // sum of two 2D arrays
    int crr[x][y];
    for (int i = 0; i < x; i++) // adding two 2D arrays
    {
        for (int j = 0; j < y; j++)
        {
            crr[i][j] = arr[i][j] + brr[i][j];
        }
    }

    for (int i = 0; i < x; i++) // Print elements of the 2D array
    {
        for (int j = 0; j < y; j++)
        {
            printf("%d ", crr[i][j]);
        }
        printf("\n");
    }

    return 0;
}