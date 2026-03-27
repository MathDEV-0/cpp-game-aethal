#include <iostream>
#include "creationScreen.h"
#include "mainMenuScreen.h"
#include "models/character.h"
#include "inventoryScreen.h"

CreationScreen::CreationScreen(Game *game)
    : Screen(game) //Chama constructor da classe base
{}

void CreationScreen::show(){
    std::cout<<"=== Criação de Personagem ==="<<std::endl;
    std::cout<<"Você tem 12 pontos para distribuir"<<std::endl;
}

void CreationScreen::handleInput(){
    bool confirmed = false;
    while(!confirmed){
    std::string name;
    int raceChoice, buildChoice;

    std::cout << "Digite o nome do seu personagem: ";
    std::cin >> name;
    
    std::cout<<std::endl;
    std::cout << "=== Escolha sua Raça ==="<<std::endl;
    std::cout << "[0] Humano (+4 Sorte)"<<std::endl;
    std::cout << "[1] Elfo (+4 Habilidade, +1 Energia)"<<std::endl;
    std::cout << "[2] Anão (+3 Habilidade, +2 Energia)"<<std::endl;
    std::cout << "[3] Caído (+6 Energia, -2 Sorte)"<<std::endl;
    std::cout << "Escolha: "<<std::endl;
    std::cin >> raceChoice;

     std::cout << "=== Escolha sua Classe ==="<<std::endl;
    std::cout << "[0] Guerreiro (Vaen'kr)"<<std::endl;
    std::cout << "[1] Mago (Vaen'vh'th)"<<std::endl;
    std::cout << "[2] Ladino (Sikh'rt)"<<std::endl;
    std::cout << "[3] Sacerdote"<<std::endl;
    std::cout << "[4] Bárbaro"<<std::endl;
    std::cout << "[5] Bardo"<<std::endl;
    std::cout << "[6] Arqueiro"<<std::endl;
    std::cout << "Escolha: "<<std::endl;
    std::cin >> buildChoice;

    Character *c = new Character(name, (Builds)buildChoice, (Races)raceChoice);

    int n = 12;
    int q_a, q_e, q_l;

    while(true){
        c->printCharacter();
        // Habilidade
        std::cout<<std::endl;
        std::cout << "Pontos restantes: " << n << std::endl;
        std::cout<<"Habilidade atual: "<< c->getAbility()<<std::endl;
        std::cout<<std::endl;
        std::cout << "Digite quantos pontos quer atribuir em Habilidade: (0 - "<<std::min(12 - c->getAbility(),n)<<")"<<std::endl;;
        std::cin >> q_a;
        
        if (q_a < 0) {
            std::cout << "Valor inválido! Digite um número positivo." << std::endl;
            continue;
        }

        if(q_a > n){
            std::cout << "Você não pode atribuir essa quantidade de pontos a Habilidade." << std::endl;
            continue;
        } 

        if(c->getAbility() + q_a > 12){
            std::cout << "Habilidade não pode exceder 12! Atual: "<< c->getAbility() << std::endl;
            continue;
        }

        c->setAbility(c->getAbility() + q_a);
        n -= q_a;
        break;
    }
    // Energia
    while(true){
        std::cout<<std::endl;
        std::cout << "Pontos restantes: " << n << std::endl;
        std::cout<<"Energia atual: "<< c->getEnergy()<<std::endl;
        std::cout << "Digite quantos pontos quer atribuir em Energia: (0 - "<<std::min(24 - c->getEnergy(),n)<<")"<<std::endl;
        std::cin >> q_e;
        
        if (q_e < 0) {
            std::cout << "Valor inválido! Digite um número positivo." << std::endl;
            continue;
        }

        if(q_e > n){
            std::cout << "Você não pode atribuir essa quantidade de pontos a Energia." << std::endl;
            continue;
        } 

        if(c->getEnergy() + q_e > 24){
            std::cout << "Energia não pode exceder 24! Atual: " << c->getEnergy() << std::endl;
            continue;
        }

        c->setEnergy(c->getEnergy() + q_e);
        n -= q_e;
        break;
    }
    
    // Sorte
    while(true){
        std::cout<<std::endl;
        std::cout << "Pontos restantes: " << n << std::endl;
        std::cout<<"Sorte atual: "<< c->getEnergy()<<std::endl;
        std::cout << "Digite quantos pontos quer atribuir em Sorte: (0 - "<<std::min(12 - c->getLuck(),n)<<")"<<std::endl;
        std::cin >> q_l;
        
        if (q_l < 0) {
            std::cout << "Valor inválido! Digite um número positivo." << std::endl;
            continue;
        }

        if(q_l > n){
            std::cout << "Você não pode atribuir essa quantidade de pontos a Sorte." << std::endl;
            continue;
        } 

        if(c->getLuck() + q_l > 12){
            std::cout << "Sorte não pode exceder 24! Atual: " << c->getLuck() << std::endl;
            continue;
        }

        c->setLuck(c->getLuck() + q_l);
        n -= q_l;
        break;
    }
    std::cout<<std::endl;
    std::cout << "=== Resumo do Personagem ==="<<std::endl;
    c->printCharacter();
    if(n > 0) std::cout<<"Você não utilizou "<<n<<"pontos, têm certeza que deseja continuar?"<<std::endl;

    char option;
    std::cout << "\nOpções:\n";
    std::cout << "[1] Confirmar e continuar\n";
    std::cout << "[2] Recomeçar a criação\n";
    std::cout << "[3] Voltar ao menu principal\n";
    std::cout << "Escolha: ";
    std::cin >> option;
    
    switch(option) {
            case '1':
                confirmed = true;
                game->setCharacter(c);
                std::system("pause");
                game->changeScreen(new InventoryScreen(game));
                break;
                
            case '2':
                delete c;
                std::cout << "\nRecomeçando a criação...\n\n";
                std::cin.clear();
                std::cin.ignore(10000, '\n');
                continue;
            
            case '3':
                delete c;
                game->changeScreen(new MainMenuScreen(game));
                return; 
        }
    
    }
}