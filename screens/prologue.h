#ifndef PROLOGUE_H
#define PROLOGUE_H

#include "Screen.h"

class PrologueScreen : public Screen {
public:
    PrologueScreen(Game* game);
    void show() override;
    void handleInput() override;
};

#endif