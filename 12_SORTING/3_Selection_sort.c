// search for minimum element and put it at first position

#include <stdio.h>
#include <limits.h>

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

    // first we will try to find minimum and than swap that minimum number by first one

    for (int l = 0; l < size - 1; l++)
    {
        int min = INT_MAX;

        int minindx = -1;

        for (int k = l; k < size; k++)
        {
            if (arr[k] < min) // to find min
            {
                min = arr[k];
                minindx = k;
            }
        }
        // swap the min and first element of unsorted part
        // swap minindx and l

        int temp = arr[l];
        arr[l] = arr[minindx];
        arr[minindx] = temp;
    }

    printf("\n");

    for (int j = 0; j < size; j++) // printing values
    {
        printf("%d  ", arr[j]);
    }

    return 0;
}


// time complexity O(n ^ 2) //
// space complexity is O(1) //