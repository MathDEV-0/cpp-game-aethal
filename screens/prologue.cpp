#include <iostream>
#include <thread>
#include <chrono>
#include "prologue.h"
#include "mainMenuScreen.h"


PrologueScreen::PrologueScreen(Game *game)
    : Screen(game) //Chama constructor da classe base
{}

void PrologueScreen::show(){
std::string text =
        "Zun rt. Zun vaen.|"
        "Ael’thal elth.|"
        "Ael’thal vael rt.|"
        "Ael’thal’elth.|"
        "Ael’thal kr.|"
        "Vaen ar mor ar rt ar vh.|"
        "Vaen rt.|"
        "Vaen’rt’mor nd.|"
        "Vaen’rt’mor mor.|"
        "Vaen’rt’mor vael’n rt.|"
        "Vaen’rt’mor sikh’or rt.|"
        "Ael’thal’elth vh.|"
        "Vaen’rt’mor Ael’thal’elth vh rt.|"
        "Vaen’rt’mor nd kor zun vh.|"
        "Vaen’rt’mor nd vh’th.|"
        "Vaen’vh’th nd.|"
        "Ael’thal’elth zun mor.|"
        "Ael’thal’elth elth.|"
        "Mor ul-kr va Ael’thal’elth vh rt.|"
        "Vaen rt va.";

    for (char c : text) {
        if (c == '|') {
            std::cout << std::endl;
            std::this_thread::sleep_for(std::chrono::milliseconds(800));
        } else {
            std::cout << c;
        }
    }

    std::cout << std::endl;
    std::cout<< "Digite qualquer coisa para continuar..."<<std::endl;
    std::cout << std::endl;
}

void PrologueScreen::handleInput(){
    char option;
    std::cin>>option;

    game->changeScreen(new MainMenuScreen(game));

} 