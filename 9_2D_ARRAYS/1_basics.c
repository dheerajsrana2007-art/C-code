

#include <stdio.h>
int main()
{
    int arr[4][2] = {{76, 8}, {88, 82}, {82, 91}, {71, 98}};
   
    for (int i = 0; i < 4; i++) // rows
    {
        for (int j = 0; j < 2; j++) // columns
        {
            printf("%d  ", arr[i][j]);
        }
        printf("\n");
    }

    printf("\n\n\n");
    for (int i = 0; i < 2; i++) // columns
    {
        for (int j = 0; j < 4; j++) // rows
        {
            printf("%d  ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}