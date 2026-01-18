// printing triplets whoes sum is equal to a given value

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

    int target;
    printf("\nEnter target for array:");
    scanf("%d", &target);

    int totalTriplets = 0;

    for (int k = 0; k < size; k++)
    {
        for (int l = k + 1; l < size; l++)
        {
            for (int m = l + 1; m < size; m++)
            {
                if (target == arr[k] + arr[l] + arr[m])
                {
                    printf("[%d,%d,%d]  ", arr[k], arr[l], arr[m]);
                    printf("\n");
                    printf("[%d,%d,%d] is indeces of above triplets ", k, l, m);
                    printf("\n");
                    totalTriplets ++;
                }
            }
        }
    }
    printf("Total no. of triplets are : %d",totalTriplets);
    return 0;
}
