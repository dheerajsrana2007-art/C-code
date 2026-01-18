#include <stdio.h>
void print( int n)
{
    if ( n==0) return; // base case
    print( n-1); // calling
    printf("%d\n", n); // code 
}
int main()
{
    int n;
    printf("enter a no :");
    scanf("%d", &n);
    print( n);
    return 0;
}

// .... 5 gaya 4 bana
//.... again 4 gaya 3 bana lakin aak invisible function mai
// .... similarly 0 tak hua .... and after 0 return hua us invisible function pe jo ke 1 tha 
//.... isa karte karte 5 tak hua  