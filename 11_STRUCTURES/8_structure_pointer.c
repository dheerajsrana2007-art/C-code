#include <stdio.h>
#include <string.h>

typedef struct pokemon
{
    int hp;
    int speed;
    char name[10];
} pokemon;

void change(pokemon *p)
{
    p->hp = 70;

    p->speed = 1000;
    
    return;
}

int main()
{
    pokemon pikachu = {90,200,"pikachu"}; // can also be done
    // pikachu.hp = 90;
    // pikachu.speed = 200;
    // strcpy(pikachu.name, "pikachu");
    // int* x -> address of integer value

    pokemon *x = &pikachu; // isme hamara pahala element ka address ata hai ...

    printf("%p\n", x);
    printf("%p\n", &pikachu.hp);
    printf("%p\n", &pikachu.speed);
    printf("%p\n", &pikachu.name);

    // updation using pointer //
    (*x).hp = 80;
    // (x->hp = 80;)  can also be done

    printf("%d\n", pikachu.hp);

    // now updation using change function //

    change(&pikachu);
    
    printf("%d\n", pikachu.hp);
    printf("%d\n", pikachu.speed);

    return 0;
}