#include "Inventory.h"

Inventory::Inventory() {
}

bool Inventory::addItem(std::shared_ptr<Item> item) {
    if (!hasSpace() || item == nullptr) {
        return false;
    }

    items.push_back(item);
    return true;
}

bool Inventory::removeItem(int index) {
    if (index < 0 || index >= getItemCount()) {
        return false;
    }

    items.erase(items.begin() + index);
    return true;
}

bool Inventory::hasSpace() const {
    return getItemCount() < MAX_CAPACITY;
}

int Inventory::getItemCount() const {
    return static_cast<int>(items.size());
}

bool Inventory::transferItem(Inventory& target, int index) {
    if (&target == this || index < 0 || index >= getItemCount()) {
        return false;
    }

    if (!target.addItem(items[index])) {
        return false;
    }

    return removeItem(index);
}

bool Inventory::useItem(int index, Character& target) {
    if (index < 0 || index >= getItemCount()) {
        return false;
    }

    if (items[index]->use(target)) {
        return removeItem(index);
    }

    return false;
}
