//  used when we dont know && and || 

#include<stdio.h>

int main()
{
    // int a;
    // printf("Enter a number:");
    // scanf("%d",&a);

    // if (a%3==0)
    // {
    //     if (a%5==0)
    //     {
    //         printf("number divisible by 5 and 3");
    //     }
    //     else{
    //         printf("number is not divisible by 3 and 5");
    //     }
        
    //}
    
    int a;
    printf("Enter a number:");
    scanf("%d",&a);

    if (a%5==0 || a%3==0)
    {
       if (a%15!=0)
       {
        printf("valid no.");
       }
    }
    if (a%15==0)
    {
        printf("not a valid no.");
    }
    return 0;
}