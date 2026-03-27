#include "inventoryScreen.h"
#include "models/inventory.h"
#include "mainMenuScreen.h"
#include <iostream>

InventoryScreen::InventoryScreen(Game *game)
    : Screen(game) //Chama constructor da classe base
{}

void InventoryScreen::show(){
    std::cout<<"=== Tela de Inventário ==="<<std::endl;
    Character* tmp = game->getCharacter();
    tmp->inventory.printInventory();
}

void InventoryScreen::handleInput(){
    std::system("pause");
    game->changeScreen(new MainMenuScreen(game));
}