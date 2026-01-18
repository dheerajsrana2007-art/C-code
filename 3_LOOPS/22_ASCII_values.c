// write a program to print all the ASCII values and 
//their equivalent characters of 26 alphabets using a while loop.

#include<stdio.h>

int main()
{
    // what is typecasting
    /* int x = 65;
    printf("%d\n",x);
    char ch = (char)x;
    printf("%c\n",ch);  */   // reverse is also aplecable...

    for (int i = 65; i <= 90; i++)
    {
        printf("%d ->",i);
        char ch = (char)i;
        printf(" %c\n",ch);
    }
    
    return 0;
}