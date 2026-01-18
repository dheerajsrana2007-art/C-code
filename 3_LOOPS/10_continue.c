// conti. means -> skip karo us round ko

#include<stdio.h>

int main()
{
    for (int i = 1; i <= 100; i++)
    {
        if (i%2==0) continue; /// even number proof hone par wo step skip ho jai ga 
        printf("%d ",i); 
    }
    
    return 0;
}