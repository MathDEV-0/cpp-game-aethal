#ifndef GAME_H
#define GAME_H
#include "screen.h"
#include "caracther.h"

class Screen;
class Game {
    private:
        Screen* currentScreen;
        Caracther* caracther;
    public:
        void run();
        void changeScreen(Screen* newScreen);
        Caracther* getCaracther();
        void setCaracther(Caracther* caracther);
};

#endif