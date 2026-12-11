#ifndef BATTLE_KINGDOM_PROJECT_SIMULATION_H
#define BATTLE_KINGDOM_PROJECT_SIMULATION_H

class simulation {
private:
    int turns{};


public:
    simulation();
    ~simulation();

    void runGame();
    void nextTurn();



};


#endif //BATTLE_KINGDOM_PROJECT_SIMULATION_H
