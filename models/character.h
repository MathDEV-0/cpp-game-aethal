#ifndef CHARACTER_H
#define CHARACTER_H
#include "inventory.h"

enum Builds {
    WARRIOR,   
    WIZARD, 
    ROGUE,   
    CLERIC,   
    BARBARIAN,     
    BARD,
    ARCHER
};

enum Races{
    HUMAN,
    ELF,
    DWARF,
    FALLEN_MEN
};

class Character{
    private:
        std::string name;
        int ability;
        int energy;
        int luck;
        Builds build;
        Races race;
        int level;
    public:
        Character();
        Character(std::string name, Builds build, Races race);
        Inventory inventory;
        std::string getName();
        int getAbility();
        int getEnergy();
        int getLuck();
        Builds getBuild();
        Races getRace();
        int getLevel();
        void setName(std::string name);
        void setAbility(int q);
        void setEnergy(int q);
        void setLuck(int q);
        void applyRaceBonus();
        void applyStarterInventory();
        void printCharacter();
};

#endif