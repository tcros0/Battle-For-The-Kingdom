#ifndef BATTLE_KINGDOM_PROJECT_ARCHER_H
#define BATTLE_KINGDOM_PROJECT_ARCHER_H
#include "character.h"

class archer : public character {
private:
    static constexpr int MAX_HEALTH = 70;
    static constexpr int ATTACK_DAMAGE = 20;
    static constexpr int MOVEMENT_RANGE = 3;
    static constexpr int ATTACK_RANGE = 3;

    static const char SYMBOL1= 'A';
    static const char SYMBOL2= 'a';

    bool powerShot;

public:
    archer();
    archer(int Id, const position& Position);
    void setPowerShot();
    int getAttackDam() override;
    char getSymbol(int num) override;
    ~archer();

    void setAbility() override;

};


#endif //BATTLE_KINGDOM_PROJECT_ARCHER_H
