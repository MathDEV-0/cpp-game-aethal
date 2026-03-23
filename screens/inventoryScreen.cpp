#include "inventoryScreen.h"
#include "inventory.h"
#include "mainMenuScreen.h"
#include <iostream>

InventoryScreen::InventoryScreen(Game *game)
    : Screen(game) //Chama constructor da classe base
{}

void InventoryScreen::show(){
    std::cout<<"=== Tela de Inventário ==="<<std::endl;
    Caracther* tmp = game->getCaracther();

    tmp->inventory.addItem(Item("Espada", 1, 10, 5, 15));
    tmp->inventory.printInventory();
}

void InventoryScreen::handleInput(){
    game->changeScreen(new MainMenuScreen(game));
}