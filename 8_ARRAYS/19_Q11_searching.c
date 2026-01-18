// searching a number x in the given array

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

    int x;
    printf("Enter the number which you are looking for :");
    scanf("%d", &x);

    int check = 0;

    printf("\n");
    for (int k = 0; k < size; k++) // searching 
    {
        if (arr[k] == x)
        {
            printf("Number is present and its index is %d \n", k);
            check = 1;
        }
    }

    if (check == 0)
    {
        printf("Number is not present");
    }
    
    return 0;
}
