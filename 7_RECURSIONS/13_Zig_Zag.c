// zig zag pattern ........

#include <stdio.h>
void preInPost(int a)
{
    if (a == 0)
    {
        return;
    }
    printf("%d", a);
    preInPost(a - 1);
    printf("%d", a);
    preInPost(a - 1);
    printf("%d", a); 
    return;
}
int main()
{
    int a;
    printf("Enter a no. : ");
    scanf("%d", &a);

    preInPost(a);

    return 0;
}