#include <stdio.h>
void swap(int *x, int *y) // function to swap values at two addresses
{
    int temp = *x; 
    *x = *y; 
    *y = temp;
}
int main()
{
    int a;
    scanf("%d", &a);

    int b;
    scanf("%d", &b);

    printf("%d %d \n", a, b);

    swap(&a, &b); // passing addresses of a and b

    printf("%d %d \n", a, b);

    printf("\n");
    return 0;
}

