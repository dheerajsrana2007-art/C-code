// sum function 


#include<stdio.h>
int sum(int x, int y){ 
    int z = x + y ;
    return z;
}  
int main()
{
    int x;
    printf("Enter 1st Number :");
    scanf("%d",&x);
    int y;
    printf("Enter 2nd Number :");
    scanf("%d",&y);
    int m = sum (x,y); 
    printf("sum is %d",m);
    return 0;
}