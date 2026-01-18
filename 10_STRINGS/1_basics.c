#include <stdio.h>
#include <string.h>

int main()
{
    char arr[] = {'r', 'a', 'g', 'h', 'a', 'v', ' ', 'D', 'h', 'E', 'e', 'r', 'a', 'j', '\0'}; // \0 is the null charectar and its ASII value is 0....

    char brr[] = "PW is love"; // same as above and good way ..

    int n = sizeof(arr) / sizeof(arr[0]);

    int b = sizeof(brr) / sizeof(brr[0]);

    for (int i = 0; i < n; i++)
    {
        printf("%c", arr[i]);
    }

    printf("\n");

    for (int i = 0; i < b; i++)
    {
        printf("%c", brr[i]);
    }

    // power of \0 in strings
    printf("\n");
    char crr[] = "PW will always be love"; // is notation mai computer apne aap \0 laga leta hai

    crr[3] = 98; // updation using ASCII value...

    printf("%s",crr); // works similerly as below ...
    printf("\n");

    puts(crr); // works similerly as below ...\n bhe de deta hai !
    printf("\n");

    puts("aise bhe ho sakta hai"); // ye sab ka reson <string.h> hai
    printf("\n");
    
    int i = 0;
    while (crr[i] != '\0')
    {
        printf("%c", crr[i]);
        i++;
    }

    char drr[100];
    printf("\nEnter any string :");
//  scanf("%s",drr);   ==> not used becoz only first word of input will be picked so we use "%[^\n]s"
    gets(drr); // now whole string will be picked up by compiler
    puts(drr);

    return 0;
}