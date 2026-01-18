#include<stdio.h>

int main () 
{
    int x;
    printf("Enter a Number :");
    scanf("%d",&x);
    if (x % 2 == 0)
    {
        printf("Even Number");
    }

    else if (x % 2 != 0)
    {
        printf("Odd Number");
    }
    
        // or //

    // else
    // {
    //     printf("Odd Number");
    // }
    
    // ! = not and '=' = is equal to ....
     
    return 0;
}