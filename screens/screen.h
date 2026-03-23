#ifndef SCREEN_H
#define SCREEN_H

#include "game.h"
class Game;
class Screen{
    protected:
        Game* game;
    public:
        Screen(Game* game) : game(game) {}
        virtual void show() = 0;
        virtual void handleInput() = 0;
        virtual ~Screen(){};
};
#endif