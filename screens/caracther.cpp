#include <iostream>
#include "caracther.h"


Caracther::Caracther(){
    this->ability = 6;
    this->energy = 12;
    this->luck = 6;
}

int Caracther::getAbility(){
    return this->ability;
}

int Caracther::getEnergy(){
    return this->energy;
}

int Caracther::getLuck(){
    return this->luck;
}

void Caracther::setAbility(int q){
    this->ability = q;
}

void Caracther::setEnergy(int q){
    this->energy = q;
}

void Caracther::setLuck(int q){
    this->luck = q;
}

void Caracther::printCaracther(){
    std::cout<<"Energy:"<<getEnergy()<<"\tAbility:"<<getAbility()<<"\tLuck:"<<getLuck()<<std::endl;
}