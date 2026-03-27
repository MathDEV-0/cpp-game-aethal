#include <iostream>
#include "screens/game.h"
#include "screens/mainMenuScreen.h"

//g++ -I. main.cpp screens/game.cpp screens/mainMenuScreen.cpp screens/prologue.cpp screens/creationScreen.cpp screens/inventoryScreen.cpp models/character.cpp models/inventory.cpp models/item.cpp -o game.exe
int main(int argc,char *agrv[]){
    Game *game = new Game(); 
    Screen *menu = new MainMenuScreen(game);

    game->changeScreen(menu);
    game->run();

    free(game);
    free(menu);
    
    return 0;
}