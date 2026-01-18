// pointers is a variable which stores address of another variable .... it also called as address variable.
// pointer variable also have its own address in memory.
// int* is used to declare pointer variable of type int.

#include <stdio.h>
int main()
{
    int x = 9; // normal variable x
    
    printf("\n\n       %p", &x); // address of x = &x
    
    int* z1 = &x; // pointer variable z1 which stores address of x
    
    int y = 9; // normal variable y
    
    int* z2; // declaring pointer variable z2
    z2 = &y; // assigning address of y to pointer variable z2

    printf("\n \n %p ", &z1); // printing address of pointer variable z1
    printf("\n \n %p ", &z2); // printing address of pointer variable z2
    
    printf("\n\n address of y is %p",z2 ); // printing address of y using pointer variable z2
    printf("\n\n address of x is %p \n\n", z1); // printing address of x using pointer variable z1
    
    return 0;  
}