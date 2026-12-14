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

char mage::getSymbol(int num) {
    if (num == 1) {
        return SYMBOL1;
    }
    else if (num == 2) {
        return SYMBOL2;
    }

}

void mage::healCharacter(character* character) {
    if (healCount < 2) {
        if (character->getHealth() + 20 > character->getMaxHealth()) {
            character->setHealth(character->getMaxHealth());
        }
        else {
            character->setHealth(character->getHealth() + 20);
        }
        healCount++;
    }
    else {
        std::cout<<"Maximum amount of heals used...";
    }

}

std::vector<character*> mage::canHeal(const std::vector<std::unique_ptr<character>>& allies) {
    std::vector<character*> heal;

    int x = Position.getXPosition();
    int y = Position.getYPosition();

    for (int i = 0; i < allies.size(); i++) {
        if (allies[i]->getHealth() <= 0) {
            continue;
        }

        if ((abs((allies[i]->getPosition().getXPosition())-x) +abs((allies[i]->getPosition().getYPosition())-y)) <= HEAL_RANGE) {
            heal.push_back(allies[i].get());
        }
    }

    return heal;
}