#ifndef INVENTORY_H
#define INVENTORY_H
#include <vector>
#include "item.h"

class Inventory{
    private:
        std::vector<Item> items;
    public:
        std::vector<Item> getItems();
        void addItem(const Item& item);
        void printInventory();
};

#endif