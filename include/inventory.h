#ifndef INVENTORY_H
#define INVENTORY_H

#include <vector>
#include <memory>
#include "Item.h"

class character;

class Inventory {
private:
    static const int MAX_CAPACITY = 3;
    std::vector<std::shared_ptr<Item>> items;

public:
    Inventory();

    bool addItem(std::shared_ptr<Item> item);

    bool removeItem(int index);

    bool hasSpace() const;

    int getItemCount() const;

    void displayItems() const;

    bool transferItem(Inventory& target, int index);

    bool useItem(int index, character& target);
};

#endif
