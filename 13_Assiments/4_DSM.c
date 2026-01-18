#include <stdio.h>

int main () {

    int arr[5][6] ={{1,1,1,1,1,1},{1,1,1,1,1,1},{1,1,1,1,1,1},{1,1,1,1,1,1},{1,1,1,1,1,1}} ;

    int DSAM = 0 ;

    int y = 5 - 1 ;

    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 6; j++)
        {
            if (i == j)
            {
                DSAM += arr[i][j];
            }

            else if (i+j == y)
            {
                DSAM += arr[i][j];
            }
            
        }
        
    }
    
    printf("%d",DSAM) ;

    return 0 ;
}