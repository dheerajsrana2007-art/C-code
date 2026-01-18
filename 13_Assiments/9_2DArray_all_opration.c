#include <stdio.h>

int main()
{

    int r;
    printf("Enter number of rows in the matrix : ");
    scanf("%d", &r);

    int c;
    printf("Enter number of columns in the matrix : ");
    scanf("%d", &c);

    int arr[r][c];

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("Enter element at position [%d][%d] : ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    int brr[r][c];

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("Enter element at position [%d][%d] : ", i, j);
            scanf("%d", &brr[i][j]);
        }
    }

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", brr[i][j]);
        }
        printf("\n");
    }

    // sum

    printf("\n Addition :- \n");

    int crr[r][c];

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            crr[i][j] = arr[i][j] + brr[i][j];
        }
    }

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", crr[i][j]);
        }
        printf("\n");
    }

    // sub

    printf("\n subtraction :- \n");

    int drr[r][c];

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            drr[i][j] = arr[i][j] - brr[i][j];
        }
    }

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", drr[i][j]);
        }
        printf("\n");
    }

    // transpose

    printf("\n transpose of A matrix :- \n");

    int err[r][c];

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            err[j][i] = arr[i][j];
        }
    }

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", err[i][j]);
        }
        printf("\n");
    }

    // multiplication

    printf("\n multiplication :- \n");

    int frr[c][c];

    for (int i = 0; i < c; i++)
    {
        for (int j = 0; j < c; j++)
        {
            frr[i][j] = 0;
            for (int k = 0; k < c; k++)
            {
                frr[i][j] += arr[i][k] * brr[k][j];
            }
        }
    }

    for (int i = 0; i < c; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", frr[i][j]);
        }
        printf("\n");
    }

    return 0;
}