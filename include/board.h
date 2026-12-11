#ifndef BATTLE_KINGDOM_PROJECT_BOARD_H
#define BATTLE_KINGDOM_PROJECT_BOARD_H
#include<vector>
#include "position.h"
#include "character.h"
#include<iostream>
#include<string>
#include<iomanip>
#include<memory>



class board {
    static const int SIZE = 8;
private:

    std::vector<std::vector<char>> map;

public:

    board();
    ~board();

    void initializeBoard(std::vector<std::unique_ptr<character>>& player1,std::vector<std::unique_ptr<character>>& player2);
    void displayBoard();
    bool isInBoard(position Position);
    bool isInBoard(int x, int y);
    bool isOccupied(position Position);
    void addCharacter(position Position, char symbol);
    


};


#endif //BATTLE_KINGDOM_PROJECT_BOARD_H
