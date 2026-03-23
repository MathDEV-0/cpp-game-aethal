#ifndef INVENTORY_SCREEN_H
#define INVENTORY_SCREEN_H
#include "screen.h"

class InventoryScreen: public Screen{
    public:
        InventoryScreen(Game *game);
        void show() override;
        void handleInput() override;
};
#endif
