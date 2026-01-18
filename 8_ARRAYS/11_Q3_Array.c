// sum of all even indices - sum of all odd indices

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
   
    int oddSum = 0 ;
    int evenSum = 0;
    for (int k = 0; k < size; k++) 
    {
        if (k %2 !=0) // sum of all odd numbers
        {
            oddSum = oddSum + arr[k];
        }
        else if (k%2 == 0) // sum of all even numbers
        {
            evenSum = evenSum + arr[k];
        }
    }
    
    printf("\nevenSum :%d   and   oddSum :%d \n->difference is :%d",evenSum,oddSum,evenSum-oddSum);

    return 0;
}