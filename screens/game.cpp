#include "game.h"

void Game::run(){
    while(true){
        currentScreen->show();
        currentScreen->handleInput();
    }
}
void Game::changeScreen(Screen *newScreen){
    this->currentScreen = newScreen;
}

Caracther* Game::getCaracther(){
    return this->caracther;
}

void Game::setCaracther(Caracther* caracther){
    this->caracther = caracther;
}