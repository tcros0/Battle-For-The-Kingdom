#include "../include/warrior.h"

warrior::warrior() {}

warrior::warrior(int ownerId, const position& Position)
    : character(1, "Warrior", ownerId, MAX_HEALTH, ATTACK_DAMAGE, MOVEMENT_RANGE, ATTACK_RANGE, Position),
      shield(false)
{
}


void warrior::takeDamage(int damage) {
    if (shield) {
        setHealth(getHealth() - (damage/2));
        shield = false;
    }
    else {
        setHealth(getHealth() - damage);
    }
}

char warrior::getSymbol(int num) {
    if (num == 1) {
        return SYMBOL1;
    }
    else if (num == 2) {
        return SYMBOL2;
    }

}

void warrior::Shield() {
    if (shield == true) {
        shield = false;
    }
    else {
        shield = true;
    }
}


void warrior::setAbility() {
    Shield();
}

warrior::~warrior() {}