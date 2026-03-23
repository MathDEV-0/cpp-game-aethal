#include <iostream>
#include "mainMenuScreen.h"
#include "prologue.h"

MainMenuScreen::MainMenuScreen(Game *game)
    : Screen(game) //Chama constructor da classe base
{}
void MainMenuScreen::show(){
    std::cout<<"=== A Canção de Ael'thal ==="<<std::endl;;
    std::cout<<"1. Iniciar novo jogo"<<std::endl;;
    std::cout<<"2. Carregar jogo"<<std::endl;;
    std::cout<<"3. Créditos"<<std::endl;;
    std::cout<<"4. Sair"<<std::endl;;
}

void MainMenuScreen::handleInput(){
    int option;
    std::cin>>option;

    if(option == 1){
        std::cout<<"Iniciando novo jogo..."<<std::endl;
        game->changeScreen(new PrologueScreen(game));
    }
    else if(option == 2){
        //To implement
        std::cout<<"Carregando sessões de jogo..."<<std::endl;
    }
    else if(option == 3){
        //To implement
        std::cout<<"Créditos..."<<std::endl;
    }
    else if(option == 4){
        //Sai do jogo
        exit(0);
    }
    else{
        std::cout<<"Opção inválida"<<std::endl;
    }
}