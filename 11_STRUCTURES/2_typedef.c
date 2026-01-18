#include <stdio.h>
#include <string.h>

int main()
{
    //  typedef   old_Data_type   new_Data_type ;

    typedef int number;
    //  int x = 123;
    number x = 123;
    printf("example of typedef : %d\n\n", x);

    //  can be udes in structare ;

    typedef struct Book
    {
        int noOfPages;
        float price;
        char name[50];
    } book; // now we can use "book x" instead of "struct book x"

    book a ;
    a.noOfPages = 773;
    a.price = 580;
    strcpy(a.name, "cracking interveiw");

    printf(" %d\n %s\n %f\n",  a.noOfPages, a.name,a.price );

    book b ;
    b.noOfPages = 888;
    b.price = 880;
    strcpy(b.name, "coding interveiw");

    printf(" %d\n %s\n %f\n",  b.noOfPages, b.name,b.price );

    //// pointer problem solved by typedef ////

    typedef int* pointer;
    
    int p = 5, q = 7;
    
    pointer  i = &p , j = &q ; // int* i =  &p , j = &q --> which is wrong !!!
    
    printf("\n%p\n%p\n",i,j);
    
    return 0;
}