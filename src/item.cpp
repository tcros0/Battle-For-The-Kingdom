
#include "Item.h"

// Constructor
Item::Item(const std::string& name)
    : name(name)
{
}

// Return the item's name
std::string Item::getName() const
{
    return name;
}

