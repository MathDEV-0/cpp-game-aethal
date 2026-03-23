#include <iostream>
#include "creationScreen.h"
#include "mainMenuScreen.h"
#include "caracther.h"
#include "inventoryScreen.h"

CreationScreen::CreationScreen(Game *game)
    : Screen(game) //Chama constructor da classe base
{}

void CreationScreen::show(){
    std::cout<<"=== Criação de Personagem ==="<<std::endl;
    std::cout<<"Você tem 12 pontos para distribuir"<<std::endl;
}

void CreationScreen::handleInput(){
    int n = 12;
    int q_a, q_e, q_l;

    Caracther *c = new Caracther();

    // Habilidade
    std::cout << "Digite quantos pontos quer atribuir em Habilidade: "<<std::endl;;
    std::cin >> q_a;
    if(q_a > n || c->getAbility() + q_a > 12){
        std::cout << "Você não pode atribuir essa quantidade de pontos a Habilidade." << std::endl;
    } else {
        c->setAbility(c->getAbility() + q_a);
        n -= q_a;
    }

    // Energia
    std::cout << "Digite quantos pontos quer atribuir em Energia: "<<std::endl;
    std::cout<<"Pontos restantes: "<<n<<std::endl;
    std::cin >> q_e;
    if(q_e > n || c->getEnergy() + q_e > 24){
        std::cout << "Você não pode atribuir essa quantidade de pontos a Energia." << std::endl;
    } else {
        c->setEnergy(c->getEnergy() + q_e);
        n -= q_e;
    }

    // Sorte
    std::cout << "Digite quantos pontos quer atribuir em Sorte: "<<std::endl;;
    std::cout<<"Pontos restantes: "<<n<<std::endl;
    std::cin >> q_l;
    if(q_l > n || c->getLuck() + q_l > 12){
        std::cout << "Você não pode atribuir essa quantidade de pontos a Sorte." << std::endl;
    } else {
        c->setLuck(c->getLuck() + q_l);
        n -= q_l;
    }

    c->printCaracther();
    game->setCaracther(c);
    game->changeScreen(new InventoryScreen(game));
}