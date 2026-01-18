#include <stdio.h>
#include <string.h>

typedef struct pokemon // now it is a goble data type
{
    int hp;
    int speed;
    char name[15];
} pokemon;

void fun(pokemon p) 
{
    printf("%d\n", p.hp);
    p.speed = 2000;
    printf("%d\n", p.speed);
}

int main()
{
    // typedef struct pokemon
    // {
    //     int hp;
    //     int speed;
    //     char name[15];
    // }pokemon;

    pokemon pikachu;
    
    pikachu.hp = 100;
    pikachu.speed = 3000;
    strcpy(pikachu.name, "pikachu");

    fun(pikachu);

    return 0;
}