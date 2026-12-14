#ifndef BATTLE_KINGDOM_PROJECT_SIMULATION_H
#define BATTLE_KINGDOM_PROJECT_SIMULATION_H

#include "character.h"
#include "board.h"
#include "warrior.h"
#include <mage.h>
#include <archer.h>
#include <iostream>

class simulation {
private:
    int turns{};


public:
    simulation();
    ~simulation();

    void runGame();
    int checkWin(const std::vector<std::unique_ptr<character>>& player1, const std::vector<std::unique_ptr<character>>& player2);



};


#endif //BATTLE_KINGDOM_PROJECT_SIMULATION_H
