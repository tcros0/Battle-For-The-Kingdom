#include "character.h"
#include <random>

character::character() {
    charType = 0;
    name = "";
    Id = 0;
    health = 0;
    attackDam = 0;
    movementRange = 0;
    attackRange = 0;
    maxHealth = 0;
};

character::character(int charType, std::string name, int Id, int health, int attackDam, int movementRange, int attackRange, const position& Position) {
    this->charType = charType;
    this->Id = Id;
    this->name = name;
    this->health = health;
    this->attackDam = attackDam;
    this->movementRange = movementRange;
    this->attackRange = attackRange;
    this->Position = Position;
    this->maxHealth = health;

}

character::~character() {}

void character::characterSetType(int num) {
    charType = num;
}

int character::getHealth() {
    return health;
}

void character::setHealth(int health) {
    this->health = health;
}

int character::getAttackDam() {
    return attackDam;
}

int character::getMovementRange() {
    return movementRange;
}

int character::getAttackRange() {
    return attackRange;
}

void character::takeDamage(int damage) {
    health -= damage;
}

char character:: getSymbol() {
    return ' ';
}

int character::getMaxHealth() {
    return maxHealth;
}

position character::getPosition(){
    return Position;
}

void character::setPosition(int x, int y) {
    Position.setXPosition(x);
    Position.setYPosition(y);
}
