#include<stdio.h>
int main () 
{
    int a ;
    printf("Enter cost price :");
    scanf("%d",&a); 

    int b ;
    printf("Enter selling price :");
    scanf("%d",&b);

    int c = b - a;

     if (c>0)
     {
         printf("PROFIT of %d",c);
     } 
     if (a == b)
      {
         printf("zero profit");
      }
     if (c<0)
     {
         printf("LOSS of %d",c);
     }
     
     return 0;
}