#ifndef ITEM_H
#define ITEM_H
#include <string>

class Item{
    private:
        std::string nome;
        int tipo;
        int combate;
        int fa;
        int dano;
    public:
        Item(std::string nome, int tipo, int combate, int fa, int dano);
        std::string getNome();
        int getTipo();
        int getCombate();
        int getFA();
        int getDano();
        void setNome(std::string nome);
        void setTipo(int tipo);
        void setCombate(int combate);
        void setFA(int fa);
        void setDano(int dano);
    };
#endif