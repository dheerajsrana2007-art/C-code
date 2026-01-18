#include<stdio.h>

int main()
{
    printf("integers \n");
    int x;
    x = 3; 
    printf("%d",x);
    x = 9;
    printf("\n");
    printf("\n%d",x);
    x = 300;
    // last wale value ko he leta hua chalega   ---- ise ham updation kahate hai  !!!
    printf("\n%d",x);

    int y = 45;
    printf("\n%d",y);
 
    x = x + 6;
    printf("\n%d",x);

    int z = x + y;
    printf("\n%d",z);

    z = z - 390;
    printf("\n%d",z);


}