#include <stdio.h>

int main()
{
    int a = 10;
  
    int *p = &a; // pointer p holds the address of a
  
    printf("Value of a: %d\n", *p); // dereferencing pointer p to get value of a
  
    int **q = &p; // pointer q holds the address of pointer p

    int ***r = &q; // pointer r holds the address of pointer q

    printf("address of q by using double pointer r : %p\n", &q); // address of pointer q

    printf("Value of a by using triple pointer r: %d\n", ***r); // dereferencing r thrice to get value of a

    printf("address of p by using double pointer q : %p\n", &p); // address of pointer p
  
    printf("Value of a by using double pointer q: %d\n", **q); // dereferencing q twice to get value of a
    
    return 0;
}
