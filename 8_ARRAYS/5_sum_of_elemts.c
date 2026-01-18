#include<stdio.h>
int main(){
    int arr[] = {2,3,4,5,6,7,4} ;
    // 0,1,2,3,4,5,6
    int n = sizeof(arr)/sizeof(arr[0]);// box ka total size by one box ka size = size of array
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
       sum = sum + arr[i];
    }
    printf("%d",sum);
    
   return 0;
}