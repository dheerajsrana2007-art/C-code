// function to obtain the prime factors of a number without using pointers
#include <stdio.h>

int factors(int x)
{    
    int i;
    printf("The prime factors of %d are: ", x);
    for(i = 2; i <= x; i++)
    {
        while(x % i == 0)
        {
            printf("%d ", i);
            x = x / i;
        }
    }
    printf("\n");   
    
}
int main()
{
    int a ;
    printf("Enter an integer: ");
    scanf("%d", &a);

    factors(a);
    
    return 0;
}

// function to obtain the prime factors of a number using pointers
/*
#include <stdio.h>

int factors(int *x)
{    
    int i;
    printf("The prime factors of %d are: ", x);
    for(i = 2; i <= *x; i++)
    {
        while(*x % i == 0)
        {
            printf("%d ", i);
            *x = *x / i;
        }
    }
    printf("\n");   
}
int main()
{
    int a ;
    printf("Enter an integer: ");
    scanf("%d", &a);

    factors(&a);
    
    return 0;
}

*/