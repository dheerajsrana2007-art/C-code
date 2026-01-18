// searching a duplicat number in array

#include <stdio.h>

int main()
{
    int size;
    printf("Enter size of array:");
    scanf("%d", &size);
    int arr[size];

    for (int i = 0; i < size; i++) // taking inputs
    {
        printf("Enter no.");
        scanf("%d", &arr[i]);
    }

    for (int j = 0; j < size; j++) // printing values
    {
        printf("%d  ", arr[j]);
    }

    printf("\n");

    for (int k = 0; k < size; k++)
    {
        for (int l = k + 1; l < size; l++)
        {
            if (arr[k] == arr[l])
            {
                printf("Duplicat number is: %d \n", arr[k]);
            }
        }
    }

    return 0;
}
