// number divisible by 5 or 3

#include<stdio.h>

int main()
{
    int a;
    printf("enter a number:");
    scanf("%d",&a);

    if (a%5==0 || a%3==0)
    {
        printf("number is divisible by 5 or 3 ");
    }
    else
    {
        printf("number is not divisible by 5 or 3 ");
    }
    

    return 0;
}