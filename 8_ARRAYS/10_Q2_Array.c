// Find number of element greater than x 
#include<stdio.h>
int main () 
{ 
    int size;
    printf("Enter size of array:");
    scanf("%d",&size);
    
    int x;
    printf("Enter X:");
    scanf("%d",&x);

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
    
    printf("\n");
    int no = 0;
    for (int k = 0; k < size; k++)
    {
        if (x<arr[k])
        {
             no = no + 1;
             printf("%d  ",arr[k]);
        }  
    }
    printf("\n");
    printf("total no. of elements greater than x :%d",no);

    return 0;
}