#include "../include/simulation.h"
#include "character.h"
#include "board.h"
#include "warrior.h"
#include <mage.h>
#include <archer.h>
#include <iostream>

simulation::simulation() {}
simulation::~simulation() {}

void simulation::runGame() {
    system("clear");
    board board;

    std::vector<std::unique_ptr<character>> player1;
    std::vector<std::unique_ptr<character>> player2;

    position posW1(7,0);
    position posM1(6,0);
    position posA1(5,0);

    position posW2(0,7);
    position posM2(1,7);
    position posA2(2,7);

    player1.push_back(std::make_unique<warrior>(1, posW1));
    player1.push_back(std::make_unique<mage>(1, posM1));
    player1.push_back(std::make_unique<archer>(1, posA1));

    player2.push_back(std::make_unique<warrior>(2, posW2));
    player2.push_back(std::make_unique<mage>(2, posM2));
    player2.push_back(std::make_unique<archer>(2, posA2));

    board.initializeBoard(player1, player2);

    bool done = false;

    while (!done) {
        system("clear");
        std::cout<<"Battle for the Kingdom\nPlayer 1's turn..." <<  std::endl;

        board.displayBoard();

        std::cout<<std::endl<<std::endl;



    }


}