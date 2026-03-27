#include <cstdlib>
#include "game.h"

void Game::run(){
    while(true){
        currentScreen->show();
        currentScreen->handleInput();
    }
}
void Game::changeScreen(Screen *newScreen){
     #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif

    if (this->currentScreen != nullptr) {
        delete this->currentScreen;
    }

    
    this->currentScreen = newScreen;
}

Character* Game::getCharacter(){
    return this->character;
}

void Game::setCharacter(Character* character){
    this->character = character;
}