// WAP to find transpose of the whole 2D array.

/*
      1  2  3          1  4
      4  5  6   ==>    2  5
                       3  6
*/

#include <stdio.h>

int main()
{
    int x;
    printf("Enter no. of rows: ");
    scanf("%d", &x);

    int y;
    printf("Enter no. of columns: ");
    scanf("%d", &y);

    int arr[x][y]; // [r],[c]
    for (int i = 0; i < x; i++) // giving all elements to 2D array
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

    printf("\nTranspose of the 2D Array Elements:\n");  //  [x,y]  2,3  ===> 3,2
    for (int i = 0; i < y; i++) // Print elements of the 2D array
    {
        for (int j = 0; j < x; j++)
        {
            printf("%d ", arr[j][i]);
        }
        printf("\n");
    }

    return 0;
}