#include "item.h"
#include<string>

Item::Item(std::string nome, int tipo, int combate, int fa, int dano){
    this->nome = nome;
    this->tipo = tipo;
    this->combate = combate;
    this->fa = fa;
    this->dano = dano;
}

std::string Item::getNome(){
    return this->nome;
}
int Item::getTipo(){
    return this->tipo;
}

int Item::getCombate(){
    return this->combate;
}

int Item::getFA(){
    return this->fa;
}

int Item::getDano(){
    return this->dano;
}

void Item::setNome(std::string nome){
    this->nome = nome;
}

void Item::setTipo(int tipo){
    this->tipo = tipo;
}

void Item::setCombate(int combate){
    this->combate = combate;
}

void Item::setFA(int fa){
    this->fa = fa;
}

void Item::setDano(int dano){
    this->dano = dano;
}