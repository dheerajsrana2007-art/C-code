// WAP to find array which is 90 degree turned of a 2D array.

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

    // first transpose the array
    // second reverse each row

    for (int i = 0; i < x; i++)
    {
        for (int j = i; j < x; j++) // swaping cleverly ...
        {
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
    
    for (int i = 0; i < x; i++) // reversing each row
    {
        for (int j = 0; j < x / 2; j++)
        {
            int temp = arr[i][j];
            arr[i][j] = arr[i][x - j - 1];
            arr[i][x - j - 1] = temp;
        }
    }

    printf("\n90 Degree Rotated Array:\n");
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