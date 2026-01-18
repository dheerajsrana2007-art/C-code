// in normal initialosation , we can modify individual character but not the ENTIRE string.
// pointer intitialization , we can modify entire string but not the individual character.

#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "College Wallah";
    char *ptr = &str[0];     // ptr now points to first element with zero index
    printf("%p\n", &str[0]); // address of zeroth element
    printf("%p\n", str);     // address of zeroth element

    int i = 0;
    while (*ptr != '\0')
    {
        printf("%c", *ptr);
        ptr++; // char 1 byte leta hai iselia ye kam possible hai ...
        i++;
    }

    return 0;
}
