#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);
    int a = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
       { printf("%d ",a);
        a++;
        }
        printf("\n");
    }

    return 0;
}



// HW    // print consicutive odd numbers and form a triangle // >>>>>

/*
#include <stdio.h>
int main()
{
    int m;
    printf("N_ter base length :");
    scanf(" %d", &m);
    int a = 1;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= i; j++)
       { printf("%d ",a);
        a=a+2 ; // increment by 2 to get the next odd number    
        }
        printf("\n");
    }

    return 0;
}
*/  

