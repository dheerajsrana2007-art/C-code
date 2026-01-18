// structure is new type of data type ...
// Advance version of arrays...
// use memory similarly like arrays...

#include <stdio.h>
#include <string.h>

int main()
{
    // objects and class
    // employee is class and neeraj , manoj are objects

    struct employee // user defined data type
    {  
        int emp_id;
        char name[20];
        float salary;
    } Neeraj, manoj; // this is necessery

    //    struct employee Neeraj;
    Neeraj.emp_id = 768;
    strcpy(Neeraj.name, "Neeraj singh rana");
    Neeraj.salary = 20;

    printf(" %d\n %s\n %f\n", Neeraj.emp_id, Neeraj.name, Neeraj.salary);

    //    struct employee manoj;
    manoj.emp_id = 767;
    strcpy(manoj.name, "Manoj Singh Rana");
    manoj.salary = 20000;

    printf(" %d\n %s\n %f\n", manoj.emp_id, manoj.name, manoj.salary);

    return 0;
}