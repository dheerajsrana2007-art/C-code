#include <stdio.h>

int main()
{
//     int n;
//     printf("ENTER 1st digit :");
//     scanf("%d", &n);

//     int f;
//     printf("ENTER commen difference :");
//     scanf("%d", &f);
    
//     int m;
//     printf("ENTER nth number :");
//     scanf("%d", &m);
     
//     int a = n;

//     for (int i = 1; i <= m; i = i+1)

//     {
//         printf("%d\n", a);
//         a = n + f;
//     }

    // int m;
    // printf("ENTER nth number :");
    // scanf("%d", &m);
    // 100 97 94 91 ....tell positive term
    int a = 100;
    for (int i = 1; a>0; i++)
    {
        printf("%d ",a);
        a = a - 3;
    }
    // matlab loop tab tak chale jab tak ke a negative na ho jai

    return 0;
}