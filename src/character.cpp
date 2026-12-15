#include "character.h"
#include <random>
#include <cstdlib>

character::character() {
    charType = 0;
    name = "";
    Id = 0;
    health = 0;
    attackDam = 0;
    movementRange = 0;
    attackRange = 0;
    maxHealth = 0;
}

character::character(int charType, std::string name, int Id,
                     int health, int attackDam, int movementRange,
                     int attackRange, const position& Position) {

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

char character::getSymbol(int num) {
    return ' ';
}

int character::getMaxHealth() {
    return maxHealth;
}

position character::getPosition() {
    return Position;
}

void character::setPosition(int x, int y) {
    Position.setXPosition(x);
    Position.setYPosition(y);
}

// Checks if at least one living enemy is within range
bool character::canAttack(
    const std::vector<std::unique_ptr<character>>& enemies
) {
    int x = Position.getXPosition();
    int y = Position.getYPosition();

    for (int i = 0; i < enemies.size(); i++) {

        if (enemies[i]->getHealth() <= 0) {
            continue;
        }

        if ((abs(enemies[i]->getPosition().getXPosition() - x)
            + abs(enemies[i]->getPosition().getYPosition() - y))
            <= attackRange) {

            return true;
        }
    }

    return false;
}

std::vector<character*> character::getEnemies(
    const std::vector<std::unique_ptr<character>>& enemies
) {
    std::vector<character*> listEnemies;

    int x = Position.getXPosition();
    int y = Position.getYPosition();

    for (int i = 0; i < enemies.size(); i++) {

        if (enemies[i]->getHealth() <= 0) {
            continue;
        }

        if ((abs(enemies[i]->getPosition().getXPosition() - x)
            + abs(enemies[i]->getPosition().getYPosition() - y))
            <= attackRange) {

            listEnemies.push_back(enemies[i].get());
        }
    }

    return listEnemies;
}

int character::getDamage() {
    return attackDam;
}

std::string character::getName() {
    return name;
}

// Return the character's inventory
Inventory& character::getInventory() {
    return inventory;
}
