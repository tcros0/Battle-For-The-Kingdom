#include "character.h"


character::character() {
    charType = 0;
    name = "";
    health = 0;
    attackDam = 0;
    movementRange = 0;
    attackRange = 0;
};

character::character(int charType, std::string name, int health, int attackDam, int movementRange, int attackRange) {
    this->charType = charType;
    this->name = name;
    this->health = health;
    this->attackDam = attackDam;
    this->movementRange = movementRange;
    this->attackRange = attackRange;
}

character::~character() {}

void character::characterSetType(int num) {
    charType = num;
}