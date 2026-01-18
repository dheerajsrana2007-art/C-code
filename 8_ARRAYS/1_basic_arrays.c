#include<stdio.h>
int main(){
    int arr[7] = {2,3,4,5,6,7,4} ;
    // 0,1,2,3,4,5,6
    printf("%d \n", arr[0]);
    printf("%d \n", arr[1]);
    printf("%d \n", arr[2]);
    printf("%d \n", arr[3]);
    printf("%d \n", arr[4]);
    arr[1] = 556;
    printf("%d \n", arr[1]);
   return 0;
}