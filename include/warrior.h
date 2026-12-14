#ifndef BATTLE_KINGDOM_PROJECT_WARRIOR_H
#define BATTLE_KINGDOM_PROJECT_WARRIOR_H

#include "character.h"
#include "position.h"

class warrior :public character {
private:
    static constexpr int MAX_HEALTH = 100;
    static constexpr int ATTACK_DAMAGE = 25;
    static constexpr int MOVEMENT_RANGE = 2;
    static constexpr int ATTACK_RANGE = 1;

    static const char SYMBOL1= 'W';
    static const char SYMBOL2= 'w';

    bool shield;
public:
    warrior();
    warrior(int Id, const position& Position);
    ~warrior();

    void Shield();//if its true it changes to false and if fales it changes to true
    //in simulation checks if this true and calls it to change it to false
    void takeDamage(int damage) override;
    void specialAbility();
    char getSymbol(int num) override;

    void setAbility() override;


};


#endif //BATTLE_KINGDOM_PROJECT_WARRIOR_H
