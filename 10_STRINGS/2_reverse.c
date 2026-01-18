// reverse the elements ....

#include <stdio.h>
#include <string.h>
int main()
{
    char arr[80];
    puts("Enter a string : ");
    gets(arr);

    int size = 0;
    int i = 0;
    while (arr[i] != '\0')
    {
        size++;
        i++;
    }

    printf("size is : %d \n", size);
    // for (int i = n-1; i >=0; i--) //printing reverse
    // {
    //     printf("%c", arr[i]);
    // }
    // printf("\n");

    for (int k = 0, j = size - 1; k <= j; k++, j--)
    {
        char temp = arr[k];
        arr[k] = arr[j];
        arr[j] = temp;
    }

    puts("Reverse of the string is : ");
    puts(arr);

    return 0;
}