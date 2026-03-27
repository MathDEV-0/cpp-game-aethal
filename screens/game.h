#ifndef GAME_H
#define GAME_H
#include "screen.h"
#include "models/character.h"

class Screen;
class Game {
    private:
        Screen* currentScreen;
        Character* character;
    public:
        void run();
        void changeScreen(Screen* newScreen);
        Character* getCharacter();
        void setCharacter(Character* character);
};

#endif