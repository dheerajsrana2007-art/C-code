// do this one 3,9,27.....

#include <stdio.h>

int main()
{

int c;
printf("Enter nth number :");
scanf("%d",&c);
     
int a = 3;

    for (int i = 1; i <= c; i = i + 1)
    {
        printf("%d\n", a);
        a = a*4 ;
         
    }

    return 0;
}