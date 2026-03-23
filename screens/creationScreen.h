#ifndef CREATION_H
#define CREATION_H
#include "screen.h"

class CreationScreen:public Screen{
    public: 
        CreationScreen(Game* game);
        void show() override;
        void handleInput() override;
};
#endif