// finding all students whoes scores are less than 35

#include<stdio.h>
int main () 
{
    int arr[10]={95,90,31,25,100,50,65,89,97,30}; // 2,3,9
    for (int i = 0; i < 10; i++)
    {
        if (arr[i]<35)
        {
            printf("Roll no. is %d\n",i);
        }
    }
    
    return 0;
}