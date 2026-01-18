// WAP to find transpose of a NxN 2D array by using swap two number concept.

#include <stdio.h>

int main()
{
    int x;
    printf("Enter no. of rows and columns: ");
    scanf("%d", &x);

    int arr[x][x];
    for (int i = 0; i < x; i++) // giving all elements to 2D array
    {
        for (int j = 0; j < x; j++)
        {
            printf("Enter element at position [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\n2D Array Elements:\n");
    for (int i = 0; i < x; i++) // Print elements of the 2D array
    {
        for (int j = 0; j < x; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < x; i++)
    {
        for (int j = i; j < x; j++) // swaping cleverly ...
        {
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }

    printf("\nTranspose of the 2D Array Elements:\n");
    for (int i = 0; i < x; i++) // Print elements of the 2D array
    {
        for (int j = 0; j < x; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}