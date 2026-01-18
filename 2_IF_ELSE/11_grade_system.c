#include <stdio.h>

int main()
{
    // below 40 -> E
    // below 50 -> D
    // below 60 -> C
    // below 70 -> B
    // below and above 80 -> A

    int a;
    printf("enter your score :");
    scanf("%d", &a);

    // if (a>80)
    // {
    //     printf("A grade\n");
    // }
    // if (a>70)
    // {
    //     printf("B grade\n");
    // }
    // if (a>60)
    // {
    //     printf("C grade\n");
    // }
    // if (a>50)
    // {
    //     printf("D grade\n");
    // }
    // if (a<=40)
    // {
    //     printf("E grade\n");
    // }

    if (a > 80)
    {
        printf("A grade\n");
    }
    else if (a > 70)
    {
        printf("B grade\n");
    }
    else if (a > 60)
    {
        printf("C grade\n");
    }
    else if (a >= 40)
    {
        printf("D grade\n");
    }
    else
    {
        printf("E grade uf fale\n");
    }

    return 0;
}