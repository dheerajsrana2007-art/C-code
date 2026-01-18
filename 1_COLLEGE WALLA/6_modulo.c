#include<stdio.h>

int main()
{
    
    int a;
    printf("enter dividend a:");
    scanf("%d",&a);

    int b;
    printf("enter diviser b:");
    scanf("%d",&b);

    int r = a % b;
    printf("remainder is :%d",r) ;
    
    return 0;
}