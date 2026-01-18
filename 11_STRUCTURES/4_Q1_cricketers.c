#include <stdio.h>
#include <string.h>

int main()
{
    typedef struct cricketers
    {
        char name[3];
        int age;
        int noOfMatches;
        float avgRuns;
    } cricketer;

    cricketer arr [3];

    for (int i = 0; i < 3; i++)
    {
       printf("Enter name :");
       scanf(" %[^\n]s",arr[i].name); // this is not error
       
       printf("Enter AGE :");
       scanf("%d",&arr[i].age);
      
       printf("Enter No. of matches :");
       scanf("%d",&arr[i].noOfMatches);
      
       printf("Enter Avg. Runs :");
       scanf("%f",&arr[i].avgRuns);
       
       printf("\n");
    }

    for (int i = 0; i < 3; i++)
    {
        printf("\nName : %s\n",arr[i].name);
        printf("Age : %d\n",arr[i].age);
        printf("No. of matches : %d\n",arr[i].noOfMatches);
        printf("Avg. Runs : %f\n",arr[i].avgRuns);
    }
    
    return 0;
}