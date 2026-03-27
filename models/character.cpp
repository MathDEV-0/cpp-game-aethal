#include <iostream>
#include "character.h"


Character::Character(){
    this->ability = 6;
    this->energy = 12;
    this->luck = 6;
    this->level = 1;
}

Character::Character(std::string name, Builds build, Races race) {
    this->name = name;
    this->ability = 6;
    this->energy = 12;
    this->luck = 6;
    this->build = build;
    this->race = race;
    this->level = 1;
    
    applyRaceBonus();
    applyStarterInventory();
}


std::string Character::getName() {
    return name; 
}

int Character::getAbility(){
    return this->ability;
}

int Character::getEnergy(){
    return this->energy;
}

int Character::getLuck(){
    return this->luck;
}

Builds Character::getBuild() {
     return this->build;
}

Races Character::getRace() { 
    return this->race; 
}
int Character::getLevel() { 
    return this->level;
 }

void Character::setName(std::string name) { 
    this->name = name;
}

void Character::setAbility(int q){
    this->ability = q;
}

void Character::setEnergy(int q){
    this->energy = q;
}

void Character::setLuck(int q){
    this->luck = q;
}

void Character::printCharacter(){
    std::cout<<"Energy:"<<getEnergy()<<"\tAbility:"<<getAbility()<<"\tLuck:"<<getLuck()<<std::endl;
}

void Character::applyRaceBonus() {
    switch(race) {
        case HUMAN:
            luck += 4;
            if(luck > 12) luck = 12;
            std::cout << "Humano: +4 em Sorte!\n";
            break;
            
        case ELF:
            ability += 4;
            energy += 1;
            if(ability > 12) ability = 12;
            if(energy > 24) energy = 24;
            std::cout << "Elfo: +2 em Habilidade e +2 em Energia!\n";
            break;
            
        case DWARF:
            ability += 3;
            energy += 2;
            if(ability > 12) ability = 12;
            if(energy > 24) energy = 24;
            std::cout << "Anão: +3 em Habilidade e +2 em Energia!\n";
            break;
            
        case FALLEN_MEN:
            energy += 6;
            luck -= 2;
            if(energy > 24) energy = 24;
            if(luck > 12) luck = 10;
            std::cout << "Caído: +3 em Energia e -2 em Sorte!\n";
            break;
    }
}

void Character::applyStarterInventory(){
    switch(getBuild()) {
        case WARRIOR:
            inventory.addItem(Item("Espada", 1, 10, 5, 15));
            break;
        case WIZARD:
            inventory.addItem(Item("Espada", 1, 10, 5, 15));
            break;
        case ROGUE:
            inventory.addItem(Item("Espada", 1, 10, 5, 15));
            break;
        case CLERIC:
            inventory.addItem(Item("Espada", 1, 10, 5, 15));
            break;
        case BARBARIAN:
            inventory.addItem(Item("Espada", 1, 10, 5, 15));
            break;
        case BARD:
            inventory.addItem(Item("Espada", 1, 10, 5, 15));
            break;
        case ARCHER:
            inventory.addItem(Item("Espada", 1, 10, 5, 15));
            break;
    }
}