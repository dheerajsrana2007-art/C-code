#include<stdio.h>
int main () 
{ 
    int size;
    printf("Enter size of array:");
    scanf("%d",&size);
    int arr[size];
    
    for (int i = 0; i < size; i++) // taking inputs
    {
        printf("Enter no.");
       scanf("%d",&arr[i]);   
    }
    
    for (int j = 0; j < size; j++) // printing values 
    {
        printf("%d  ",arr[j]);
    }
   
    int product = 1;
    for (int k = 0; k < size; k++) // product of all elements
    {
        product = product*arr[k];
    }
    printf("\n %d",product);
    
    int mx = arr[0];
    for (int l = 0; l < size; l++) // finding maximum of all
    {
        if (mx < arr[l])
        {
            mx = arr [l];
        }
    }
    printf("\n maximum element %d",mx);

    int mn = arr[0];
    for (int m = 0; m < size; m++) // finding minimum of all
    {
        if (mn > arr[m])
        {
            mn = arr [m];
        }
    }
    printf("\n minimum element %d",mn);
    
    return 0;
}