

#include "HealthPotion.h"
#include "Character.h"

HealthPotion::HealthPotion()
    : Item("Health Potion")
{
}

bool HealthPotion::use(Character& target)
{
    if (!target.isAlive())
    {
        return false;
    }

    if (target.getHealth() >= target.getMaxHealth())
    {
        return false;
    }

    target.heal(healAmount);

    return true;
}
