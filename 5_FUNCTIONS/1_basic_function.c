// USE function prototype successfuly !!!!!

#include <stdio.h>
void eng()
{
    printf("your in england\n");
    return;
    
}

void ind()
{
    printf("your in india\n");
    void aus ();
        aus ();  // calling the function
    return;
}

void aus() 
{
    printf("your in australia\n");
    void eng ();
     eng ();  // calling the function
    return;
}


int main()
{
    void ind ();
     ind ();

    return 0;
}