#include "../include/archer.h"

archer::archer(){};
archer::archer(int Id, const position& Position): character(2, "Archer", Id, MAX_HEALTH, ATTACK_DAMAGE,MOVEMENT_RANGE, ATTACK_RANGE, Position),
powerShot(false)
{
}

archer::~archer(){};

void archer::setPowerShot() {
    if (powerShot) {
        powerShot = false;
    }
    else {
        powerShot = true;
    }
}

void archer::setAbility() {
    setPowerShot();
}

int archer::getAttackDam() {
    if (powerShot) {
        return 35;
    }

    return ATTACK_DAMAGE;
}

char archer::getSymbol(int num) {
    if (num == 1) {
        return SYMBOL1;
    }
    else if (num == 2) {
        return SYMBOL2;
    }

}