#include<stdio.h>
int main(){
    int arr[5]  ;
    // 0,1,2,3,4,5
   
    /*int i;printf("enter a number");scanf("%d",&i);
    int j;printf("enter a number");scanf("%d",&j);
    int k;printf("enter a number");scanf("%d",&k);
    int l;printf("enter a number");scanf("%d",&l);
    int m;printf("enter a number");scanf("%d",&m);
    arr[0]=i;
    arr[1]=j;
    arr[2]=k;
    arr[3]=l;
    arr[4]=m;*/

    for (int i = 0; i <=4; i++)
    {   
        printf("Enter %dth no : ",i+1);
        scanf("%d",&arr[i]);
    }
    
    
    for (int i = 0; i <= 4; i++)
    {
        printf("%d  ",arr[i]);
    }

    printf("\n Now in reverse order \n");
    for (int i = 4; i >= 0; i--)
    {
        printf("%d  ",arr[i]);
    }
    
   return 0;
}