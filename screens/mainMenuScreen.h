#ifndef MENU_H
#define MENU_H

#include "Screen.h"

class MainMenuScreen : public Screen {
public:
    MainMenuScreen(Game* game);
    void show() override;
    void handleInput() override;
};

#endif