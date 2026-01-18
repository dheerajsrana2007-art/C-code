#include <stdio.h>
void preInPost(int a)
{
    if (a == 0)
    {
        return;
    }
    printf("Pre %d\n", a);
    
    preInPost(a - 1);
    
    printf("In %d\n", a);
    
    preInPost(a - 1);
    
    printf("Post %d\n", a);
    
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