#ifndef BATTLE_KINGDOM_PROJECT_MAGE_H
#define BATTLE_KINGDOM_PROJECT_MAGE_H
#include "character.h"
#include <memory>
#include <cstdlib>

class mage: public character {
private:
    static constexpr int MAX_HEALTH = 60;
    static constexpr int ATTACK_DAMAGE = 30;
    static constexpr int MOVEMENT_RANGE = 2;
    static constexpr int ATTACK_RANGE = 1;
    static constexpr int HEAL_RANGE = 2;

    static const char SYMBOL1= 'M';
    static const char SYMBOL2= 'm';

    bool heal{};
    int healCount = 0;

public:
    mage();
    mage(int Id, const position& Position);
    ~mage();

    void setHeal();
    char getSymbol(int num) override;
    void healCharacter(character* character);

    std::vector<character*> canHeal(const std::vector<std::unique_ptr<character>>& characters);
};


#endif //BATTLE_KINGDOM_PROJECT_MAGE_H
