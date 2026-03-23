#include "inventory.h"
#include "item.h"
#include <iostream>

std::vector<Item> Inventory::getItems(){
    return this->items;
}

void Inventory::addItem(const Item& item){
    this->items.push_back(item);
}
void Inventory::printInventory(){
    if(items.empty()){
        std::cout << "Inventário vazio!" << std::endl;
        return;
    }

    for(Item item: this->items){
        std::cout<<item.getNome()<<std::endl;
    }
}