// find second Max of arrays

#include <stdio.h>
#include <limits.h>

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

    int mx = INT_MIN;
    int smx = INT_MIN;

    for (int k = 0; k < size; k++)
    {
        if (mx < arr[k])
        {
            smx = mx;
            mx = arr[k];
        }
        else if (smx < arr[k] && arr[k] != mx)
        {
            smx = arr[k];
        }
    }

    printf("\n%d is maximum", mx);
    printf("\n%d is second maximum", smx);

    return 0;
}
