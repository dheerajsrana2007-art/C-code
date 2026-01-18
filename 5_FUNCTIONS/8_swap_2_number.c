#include<stdio.h>
int main(){
    int x;
    scanf("%d",&x);
    
    int y;
    scanf("%d",&y);
    
    printf("%d %d\n",x,y);
    
    //swap
    int p = x ; 
    x = y ;  
    y = p;
    
    // or // 
    /*
     x = x + y ;
     y = x - y ;
     x = x - y ;
    */
    printf ("%d %d\n",x,y);

    return 0;

}