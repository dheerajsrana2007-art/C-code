// bubble sort is sorting by swaping two numbers .....

#include <stdio.h>
#include <stdbool.h>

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

    for (int l = 0; l < size - 1; l++) // size - 1 number of passes
    {
        bool flag = true; // array is not sorted ...

        for (int k = 0; k < size - l - 1; k++) // swaping
        {
            if (arr[k] > arr[k + 1])
            {
                arr[k] = arr[k] + arr[k + 1];
                arr[k + 1] = arr[k] - arr[k + 1];
                arr[k] = arr[k] - arr[k + 1];

                flag = false;
            }
        }

        if (flag == true) // array is sorted ..... 
        {
            break; 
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
// for more optimization use check mark after every pass ...
// O(n)
// space complexity is O(1) //