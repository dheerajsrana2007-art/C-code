#include<stdio.h>
int main (){
    int a;
    printf("enter a number of any digit:");
    scanf("%d",&a);

    if (a>99 && a<1000)
    {
        printf("NUMBER is a three digit number:");
    }
    else
    {
         printf("not a three digit number!!!!");
    }
     
    return 0;
}