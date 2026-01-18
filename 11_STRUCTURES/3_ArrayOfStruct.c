// H.W is to hold data of all students in a class 

#include <stdio.h>
#include <string.h>

int main()
{
    typedef struct pokemon
    {
        int hp;
        int speed;
        int attack;
        char tier;
        char name[15];
    } pokemon;

    pokemon arr[3] ; // arr[0],arr[1],arr[2]
    arr[0].attack = 50 ;
    arr[0].hp = 100 ;
    arr[0].speed = 30 ;
    arr[0].tier = 'A' ;
    strcpy(arr[0].name , "Charizard");

    arr[1].attack = 150 ;
    arr[1].hp = 200 ;
    arr[1].speed = 50 ;
    arr[1].tier = 'C' ;
    strcpy(arr[1].name , "Miaut");

    arr[2].attack = 550 ;
    arr[2].hp = 10 ;
    arr[2].speed = 40 ;
    arr[2].tier = 'O' ;
    strcpy(arr[2].name , "Syborg");

    for (int i = 0; i < 3; i++)
    {
        printf("%d) %s\n",i+1 , arr[i].name);
        printf("Attack : %d\n",arr[i].attack);
        printf("HP : %d\n",arr[i].hp);
        printf("Speed : %d\n",arr[i].speed);
        printf("Tier : %c\n",arr[i].tier);
    }
    
    return 0;
}