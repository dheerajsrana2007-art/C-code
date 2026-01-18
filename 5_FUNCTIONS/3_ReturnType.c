#include<stdio.h>
int min(int x, int y){ // ---> formal parameters   (container, variable)
    if (x<y) return x ; 
    else return y ; 
     // return means finish and give back the value to calling functions...
} //... oo k now i can see we use int instead of void becoz of the return type 
int main()
{ 
    int x;
    printf("Enter 1st Number :");
    scanf("%d",&x); 
    int y;
    printf("Enter 2nd Number :");
    scanf("%d",&y);
    int m = min (x,y); // ---> Actual Parameters  (Atual value)
    printf("Minimum of %d and %d is %d",x,y,m);
    return 0;
}
