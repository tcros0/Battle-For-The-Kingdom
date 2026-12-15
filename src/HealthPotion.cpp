
#include "HealthPotion.h"
#include "character.h"
#include <algorithm>

HealthPotion::HealthPotion()
    : Item("Health Potion")
{
}

bool HealthPotion::use(character& target)
{
    if (target.getHealth() <= 0)
    {
        return false;
    }

    if (target.getHealth() >= target.getMaxHealth())
    {
        return false;
    }

    int newHealth = std::min(
        target.getHealth() + healAmount,
        target.getMaxHealth()
    );

    target.setHealth(newHealth);

    return true;
}
