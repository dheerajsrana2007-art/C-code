// swaping from end till the element finds its position ....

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

    for (int l = 1; l < size ; l++) 
    {
        for (int k = l; k >= 0 ; k--) // starting from l
        {
            if (arr[k] < arr[k - 1])
            {
                arr[k] = arr[k] + arr[k - 1];
                arr[k - 1] = arr[k] - arr[k - 1];
                arr[k] = arr[k] - arr[k - 1];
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

// time complexity //
// O(n ^ 2)
// it is already more optimized ...
// O(n)
// space complexity is O(1) //