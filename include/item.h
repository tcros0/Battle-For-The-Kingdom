
#ifndef ITEM_H
#define ITEM_H

#include <string>

class character;

class Item
{
private:
    std::string name;

public:
    Item(const std::string& name);

    virtual ~Item() = default;

    std::string getName() const;

    virtual bool use(character& target) = 0;
};

#endif
