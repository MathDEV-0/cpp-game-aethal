#ifndef GAME_H
#define GAME_H
#include "screen.h"

class Screen;
class Game {
private:
    Screen* currentScreen;

public:
    void run();
    void changeScreen(Screen* newScreen);
};

#endif