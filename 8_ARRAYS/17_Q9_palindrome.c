// check wether the given arrys is Palindrome or not {eg:- 1,2,3,4,3,2,1}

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

    int brr[size];

    for (int k = 0; k < size; k++) // reverse the order
    {
        brr[(size - 1) - k] = arr[k];
    }

    for (int l = 0; l < size; l++)  // checking the order
    {
        if (brr[l] != arr[l])
        {
            printf("Not palindrome");
            break;
        }
        else if (brr[l] == arr[l] && l == size - 1)
        {
            printf("palindrome");
        }
    }

    return 0;
}
