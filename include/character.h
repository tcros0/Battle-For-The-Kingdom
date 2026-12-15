#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>
#include "position.h"
#include <iostream>
#include <iomanip>
#include <vector>
#include <memory>
#include "Inventory.h"

class character {
protected:
    int charType = 0; // 1 = warrior 2 = mage 3 = archer
    std::string name;
    int Id{};
    int health{};
    int attackDam{};
    int movementRange{};
    int attackRange{};
    int maxHealth{};
    position Position{};

    Inventory inventory;

public:

    character();

    character(int charType, std::string name, int Id,
              int health, int attackDam, int movementRange,
              int attackRange, const position& Position);

    virtual ~character();

    void characterSetType(int num);
    int getHealth();
    void setHealth(int health);
    virtual int getAttackDam();
    int getMovementRange();
    int getAttackRange();
    virtual char getSymbol(int num);

    int getDamage();
    std::string getName();

    position getPosition();

    virtual void takeDamage(int damage);
    int getMaxHealth();
    void setPosition(int x, int y);

    bool canAttack(
        const std::vector<std::unique_ptr<character>>& enemies
    );

    std::vector<character*> getEnemies(
        const std::vector<std::unique_ptr<character>>& enemies
    );

    virtual void setAbility();

    Inventory& getInventory();

};

#endif // CHARACTER_H
