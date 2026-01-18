#include<stdio.h>
int main(){
    int arr[7] = {2,3,4,5,6,7,4} ;
    // 0,1,2,3,4,5,6
    int n = sizeof(arr)/sizeof(arr[0]);
    // box ka total size by one box ka size = size of array
    for (int i = 0; i < n; i++)
    {
        printf("%d\n",arr[i]);
    }
// address of elments in the arrey
    printf("%p\n",&arr[0]);    
    printf("%p\n",&arr[1]);
    printf("%p\n",&arr[2]);
    printf("%p\n",&arr[3]);
    printf("%p\n",&arr[4]);
    printf("%p\n",&arr[5]);
    printf("%p\n",&arr[6]);

   return 0;
}