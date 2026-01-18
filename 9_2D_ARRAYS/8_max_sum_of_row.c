// WAP to find the row number whoes sum of all elements is maximum in the whole 2D array.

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

    int arr[x][y]; // [r],[c]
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

    // now i will make 1D array to store all values in it and then find the max.

    int sum[x];

    for (int i = 0; i < x; i++) // Calculate sum of all elements
    {
         sum[i] = 0;
        for (int j = 0; j < y; j++)
        {
            sum[i] = sum[i] + arr[i][j];
        }
    }

    printf("\nsum of elements in each rows are :  ");

    for (int j = 0; j < x; j++) // printing values 
    {
        printf("%d  ",sum[j]);
    }

    int max_sum = INT_MIN;
    int max_sum_row = -1;

    for (int j = 0; j < x; j++) // printing values 
    {
        if (max_sum < sum[j])
        {
            max_sum = sum[j];
            max_sum_row = j+1; 
        }
    }
    printf("\n");
    printf("max sum is : %d and row with max sum is :%d",max_sum,max_sum_row);

    return 0;
}