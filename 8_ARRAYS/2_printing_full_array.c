#include<stdio.h>
int main(){
    int arr[7] = {2,3,4,5,6,7,4} ;
    // 0,1,2,3,4,5,6
    for (int i = 0; i <= 6; i++)
    {   
        printf(" %dth no : ",i+1);
        printf("%d\n",arr[i]);
    }
    
   return 0;
}