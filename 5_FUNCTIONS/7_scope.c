#include<stdio.h>
int a = 7 ; // global variable

void change ()
{
    a = 500;
    return;
}

int main()
{
    printf("%d \n",a);
    change();
    printf("%d",a);
    return 0;
}