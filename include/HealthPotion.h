
#ifndef HEALTHPOTION_H
#define HEALTHPOTION_H

#include "Item.h"

class HealthPotion : public Item
{
private:
    const int healAmount = 30;

public:
    HealthPotion();

    bool use(Character& target) override;
};

#endif

