/*  *
   ***
  *****
 *******
********* */



#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i ; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= 2*i-1 ; k++)
        {
            printf("^");
        }

        printf("\n");
    }

    return 0;
}

/*
   1
  123
 12345
1234567

#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i ; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= 2*i-1 ; k++)
        {
            printf("%d",k);
        }

        printf("\n");
    }

    return 0;
}

*/

/*
    A
   ABC
  ABCDE
 ABCDEFG
ABCDEFGHI

#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i ; j++)
        {
            printf(" ");
        }
        for (int k = 65; k <= 64+2*i-1 ; k++)
        {
            char ch = (char)k;
            printf("%c", ch);
        }

        printf("\n");
    }

    return 0;
}

*/

/*

    1
   121
  12321
 1234321
123454321

#include <stdio.h>

int main()
{
    int n;
    printf("N_ter base length :");
    scanf(" %d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n-i ; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= i ; k++)
        {
          printf("%d",k);   
        }
        for (int l = i-1 ; l >= 1; l--)
        {
            printf("%d",l); 
        }
        
        printf("\n");
    }

    return 0;
}

*/

