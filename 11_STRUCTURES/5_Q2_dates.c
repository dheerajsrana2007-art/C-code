#include <stdio.h>

int main()
{
    typedef struct dates
    {
        int day;
        int mounth;
        int year;
    } date;

    date arr[2];

    for (int i = 0; i < 2; i++)
    {
        printf("Enter day :");
        scanf("%d",&arr[i].day);        
        
        printf("Enter mounth :");
        scanf("%d",&arr[i].mounth);
        
        printf("Enter year :");
        scanf("%d",&arr[i].year);
    }
    
    printf("\n");

    for (int i = 0; i < 2; i++)
    {
        printf("date is : %d/%d/%d  \n",arr[i].day,arr[i].mounth,arr[i].year);
    }
    
    if (arr[0].day == arr[1].day && arr[0].mounth == arr[1].mounth && arr[0].year == arr[1].year) 
    // we cant compare user define data type directly
    {
        printf("dates are equal");
    }
    else
    {
        printf("dates are not equal");
    } 
    
    
    return 0;
}