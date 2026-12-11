#ifndef BATTLE_KINGDOM_PROJECT_MAGE_H
#define BATTLE_KINGDOM_PROJECT_MAGE_H
#include "character.h"

class mage: public character {
private:
    static constexpr int MAX_HEALTH = 60;
    static constexpr int ATTACK_DAMAGE = 30;
    static constexpr int MOVEMENT_RANGE = 2;
    static constexpr int ATTACK_RANGE = 1;

    static const char SYMBOL= 'M';

    bool heal{};
    int healCount = 0;
public:
    mage();
    mage(int Id, const position& Position);
    ~mage();

    void setHeal();
    char getSymbol() override;
    void healCharacter(character& character);
};


#endif //BATTLE_KINGDOM_PROJECT_MAGE_H
