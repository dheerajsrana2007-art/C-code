// dry run karo tasali se ..... take n = 3
#include <stdio.h>
void print(int x)
{
    if (x == 0)
    {
        return;
    }
    printf("%d\n", x);
    print(x - 1);
    printf("%d\n", x);
}
int main()
{
    int x;
    printf("Enter a number : ");
    scanf("%d", &x);

    print(x);

    return 0;
}