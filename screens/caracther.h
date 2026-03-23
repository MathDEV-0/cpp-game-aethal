#ifndef CARACTHER_H
#define CARACTHER_H

class Caracther{
    private:
        int ability;
        int energy;
        int luck;
    public:
        Caracther();
        int getAbility();
        int getEnergy();
        int getLuck();
        void setAbility(int q);
        void setEnergy(int q);
        void setLuck(int q);
        void printCaracther();
};

#endif