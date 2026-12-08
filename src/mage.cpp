#include "../include/mage.h"

mage::mage(){};
mage::~mage(){};

mage::mage(int Id, const position& Position): character(3, "Mage", Id, MAX_HEALTH, ATTACK_DAMAGE, MOVEMENT_RANGE, ATTACK_RANGE, Position),
heal(false){};

void mage::setHeal() {
    if (heal) {
        heal = false;
    }
    else {
        heal = true;
    }
}

char mage::getSymbol() {
    return SYMBOL;
}

void mage::healCharacter(character& character) {
    if (healCount < 2) {
        if (character.getHealth() + 20 > character.getMaxHealth()) {
            character.setHealth(character.getMaxHealth());
        }
        else {
            character.setHealth(character.getHealth() + 20);
        }
        healCount++;
    }
    else {
        std::cout<<"Maximum amount of heals used...";
    }

}