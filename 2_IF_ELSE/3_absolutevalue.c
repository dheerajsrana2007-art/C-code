#include<stdio.h>
int main () 
{
    int n;
    printf("Enter the Number :");
    scanf("%d",&n);
    if (n<0)
    {
        n = n * (-1);
    }
    printf("The Absolute value is : %d",n);
    // yaha pe code tabhe chalega jab n<0 warna as it is a jai ga..
    return 0;
}