#include <stdio.h>

int main () {

    int A[5][5] ={{1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5}} ;

    int B[5*5]; 

    int x =  -1 ;

    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
           x ++;
           B[x] = A[j][i]; 
        }
    }

    for (int i = 0; i < 25; i++)
    {
     printf("%d ", B[i]) ;
    }

    return 0 ;
}