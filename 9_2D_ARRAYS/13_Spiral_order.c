// WAP to print all elements of the matrix in spiral order.

// H.w is wave print all elements of arrays in both ways side ways and down ways.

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

    printf("\nSpiral Order:\n");
    int top = 0, bottom = x - 1, left = 0, right = y - 1;

    while (top <= bottom && left <= right)
    {
        for (int i = left; i <= right; i++)
        {
            printf("%d ", arr[top][i]);
        }
        top++;

        for (int i = top; i <= bottom; i++)
        {
            printf("%d ", arr[i][right]);
        }
        right--;

        if (top <= bottom)
        {
            for (int i = right; i >= left; i--)
            {
                printf("%d ", arr[bottom][i]);
            }
            bottom--;
        }

        if (left <= right)
        {
            for (int i = bottom; i >= top; i--)
            {
                printf("%d ", arr[i][left]);
            }
            left++;
        }
    }

    return 0;
}