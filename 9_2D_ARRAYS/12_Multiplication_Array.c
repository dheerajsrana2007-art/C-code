// WAP to find a array which is multiplication of two matrices.

// notice the parttern of ellements by writing it on notebook first.

#include <stdio.h>

int main()
{
    int x;
    printf("Enter no. of rows: ");
    scanf("%d", &x);

    int y;
    printf("Enter no. of columns: ");
    scanf("%d", &y);

    int z;
    printf("Enter no. of columns of 2nd metrix : ");
    scanf("%d", &z);

    int arr[x][y]; // [r],[c]
    for (int i = 0; i < x; i++) // giving all elements to 2D array
    {
        for (int j = 0; j < y; j++)
        {
            printf("Enter element at position [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\n1st 2D Array Elements:\n");
    for (int i = 0; i < x; i++) // Print elements of the 2D array
    {
        for (int j = 0; j < y; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    int brr[y][z]; // [r],[c]
    for (int i = 0; i < y; i++) // giving all elements to 2D array
    {
        for (int j = 0; j < z; j++)
        {
            printf("Enter element at position [%d][%d]: ", i, j);
            scanf("%d", &brr[i][j]);
        }
    }

    printf("\n2nd 2D Array Elements:\n");
    for (int i = 0; i < y; i++) // Print elements of the 2D array
    {
        for (int j = 0; j < z; j++)
        {
            printf("%d ", brr[i][j]);
        }
        printf("\n");
    }

    int crr[x][z]; // [r],[c]
    // Multiplication of two matrices
    for (int i = 0; i < x; i++) // giving all elements to 2D array
    {
        for (int j = 0; j < z; j++)
        {
            crr[i][j] = 0; // Initialize the element
            for (int k = 0; k < y; k++) // multiplication logic
            {
                crr[i][j] += arr[i][k] * brr[k][j];
            }
        }
    }

    printf("\nMultiplication of 2D Array Elements:\n");
    for (int i = 0; i < x; i++) // Print elements of the 2D array
    {
        for (int j = 0; j < z; j++)
        {
            printf("%d ", crr[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}