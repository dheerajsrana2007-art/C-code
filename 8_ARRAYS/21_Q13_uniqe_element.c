// searching a uniqe element when all elements are duplicat in the array

#include <stdio.h>
#include <stdbool.h>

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
        bool flag = false;
        for (int l = k + 1; l < size; l++)
        {
            if (arr[k] == arr[l])
            {
                flag = true;
            }
        }
        if (flag == false)
        {
            printf("%d is the unique number", arr[k]);
            break;
        }
    }

    return 0;
}
