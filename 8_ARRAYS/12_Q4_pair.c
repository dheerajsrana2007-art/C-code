// printing pairs whoes sum is equal to a given value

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
   
    int target;
    printf("\nEnter target for array:");
    scanf("%d",&target);

    int totalPair = 0;
    for (int k = 0; k < size; k++) 
    {
        for (int l = k+1; l < size; l++)
        {
            if (target == arr[k] + arr[l])
            {
                printf("[%d,%d]  ",arr[k],arr[l]);
                printf("\n");
                printf("[%d,%d] is indeces of above pair ",k,l);
                printf("\n");
                totalPair ++;
            }
            
        }
        
    }

    printf("Total no. of pairs are : %d",totalPair);
    
    return 0;
}