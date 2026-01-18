#include<stdio.h>

int main()
{
    int a;
    printf("Enter Lenth:");
    scanf("%d",&a);

    int B;
    printf("Enter Breadth:");
    scanf("%d",&B);

    int F = a + B;
    
    int P = 2*F;
    int O = a*B;
    if (O>P)
    {
        printf("area is greater than perimeter!!!");
    }
    if (O==P)
    {printf("area is equal to perimeter");}
    if (O<P)
    {
        printf("area is not greater than perimeter!!!");
    }
    return 0;
}