#ifndef CHARACTER_H
#define CHARACTER_H
#include <string>


class character {
private:
    int charType = 0; // 1 = warrior 2 = mage 3 = archer
    std::string name;
    int health{};
    int attackDam{};
    int movementRange{};
    int attackRange{};


public:

    character();
    character(int charType, std::string name, int health, int attackDam, int movementRange, int attackRange);
    ~character();

    void characterSetType(int num);
    int getHealth();
    int getAttackDam();
    int getMovementRange();
    int getAttackRange();


};


#endif //CHARACTER_H
