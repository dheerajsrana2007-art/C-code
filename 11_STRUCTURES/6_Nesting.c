// just to understand .....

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
        char name[20];
    } pokemon;

    typedef struct legendaryPokemon // used when normal ke sath kuch extra bhe ho
    {
        pokemon normal; // pokemon me jane ke lea .normal hai
        char ability[10];
    } legendaryPokemon;

    legendaryPokemon mewtwo;

    strcpy (mewtwo.ability, "pressure");
    mewtwo.normal.attack = 98;
    mewtwo.normal.hp = 100;
    mewtwo.normal.speed = 200;
    strcpy(mewtwo.normal.name, "Mewtwo");
    mewtwo.normal.tier = 'S';

    // nesting ke ander nesting

    typedef struct GodPokemon 
    {
        legendaryPokemon and; // legendaryPokemon mai jane ke lea .and hai
        char GodSkill[10];
    } GodPokemon;

    GodPokemon islam;

    strcpy(islam.GodSkill, "wrestling");
    strcpy(islam.and.ability, "stricking");
    islam.and.normal.attack = 100;
    islam.and.normal.hp = 200;
    islam.and.normal.speed = 300;
    islam.and.normal.tier = 'O';
    strcpy(islam.and.normal.name,"islam");

    return 0;
}