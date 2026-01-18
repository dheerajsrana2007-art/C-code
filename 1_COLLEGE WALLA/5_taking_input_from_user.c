 #include<stdio.h>

 int main()
 {
     float radious;
     printf("Enter Radious: ");
     scanf(" %f",&radious);
     float pi = 3.1415;
     float area = pi*radious*radious;
     printf("Area of circle is: ");
     printf("%f",area);

     return 0;
 } 


//homewark question 👇
/* 

#include<stdio.h>

int main()
{
    float x;
    printf("enter 1st no:");
    scanf("%f",&x);
    float y;
    printf("enter 2nd no:");
    scanf("%f",&y);
    float z = x + y;
    printf("sum is:");
    printf("%f",z);

    return 0;
}*/

/*
#include<stdio.h>

int main()
{
   int a;
   printf("inter dividend a (a>b):");
   scanf("%d",&a);
   int b;
    printf("inter diviser b (a>b):");
   scanf("%d",&b);
   int q = a/b ;
    int r = a - b*q ;
    printf("remainder is:%d",r);
    return 0;
}
    
*/