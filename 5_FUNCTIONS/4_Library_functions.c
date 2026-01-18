#include <stdio.h>
#include <math.h>
int main()
{
    float root = sqrt(12321);
    printf("answer is : %f", root); // sqrt --> square root

    int c = cbrt(64); 
    printf("\n %d", c); // cbrt ==> cube root
// ---------------- power function ----------------- //
    float x;
    printf("\n Enter base :");
    scanf("%f", &x);
   
    int y;
    printf("Enter power :");
    scanf("%d", &y);
    
    float p = pow(x, y); // pow ==> power {base , exponent}
    
    float q = 1 / p; // to find 1/power
    
    printf("%f raised to the power %d is %f", x, y, p);
    
    printf("\n %f is 1/p", q);
    
    return 0;
}  