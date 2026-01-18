// reverse of array in another array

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
    
    for (int k = 0; k < size; k++)
    {
         brr[(size-1)-k] = arr[k];  
    }
    
    for (int j = 0; j < size; j++) // printing values
    {
        printf("%d  ", brr[j]);
    }
    return 0;
}
