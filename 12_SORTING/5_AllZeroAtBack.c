// push all zeros at the back ....

#include <stdio.h>

int main()
{
    int size;
    printf("Enter size of array : ");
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

    for (int l = 0; l < size - 1; l++)
    {
        for (int k = 0; k < size - l - 1; k++) // swaping
        {
            if ( arr[k] == 0)
            {
                arr[k] = arr[k] + arr[k + 1];
                arr[k + 1] = arr[k] - arr[k + 1];
                arr[k] = arr[k] - arr[k + 1];
            }
        }
    }

    printf("\n");

    for (int j = 0; j < size; j++) // printing values
    {
        printf("%d  ", arr[j]);
    }

    return 0;
}
