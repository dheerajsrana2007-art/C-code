// all even indexed => +10 & all odd indexed => *2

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
   
    for (int k = 0; k < size; k++) // doubling of odd numbers
    {
        if (k %2 !=0)
        {
            arr[k] = 2*arr[k];   
        }
    }
    
    for (int l = 0; l < size; l++) // increment by 10 of even numbers
    {
        if (l%2 == 0)
        {
            arr[l] = 10 + arr[l];
        }
        
    }
    
    printf("\n");
    for (int j = 0; j < size; j++) // printing values  again
    {
        printf("%d  ",arr[j]);
    }

    return 0;
}