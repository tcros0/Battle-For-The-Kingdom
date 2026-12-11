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

    //deifining positions for characters for player 1
    position posW1(7,0);
    position posM1(6,0);
    position posA1(5,0);

    //deifining positions for characters for player 2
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
        board.initializeBoard(player1, player2);

        system("clear");
        std::cout<<"Battle for the Kingdom\nPlayer 1's turn..." <<  std::endl;

        int choice{};

        board.displayBoard();

        std::cout<<std::endl<<std::endl;

        std::cout<<"Actions:\n1.Move a Fighter\n2.Attack\n3.Use Special Ability\nAction: ";
        std::cin >> choice;

        switch (choice) {
            case 1: {
                int pick{};
                int x{};
                int y{};
                bool outOfBounds = true;

                std::cout<<"Which fighter?\n1.Warrior\n2.Mage\n3.Archer\nFighter: ";
                
                std::cin>>pick;

                while (outOfBounds) {
                    std::cout<<"Enter x coordinate: ";
                    std::cin>>x;
                    std::cout<<"Enter y coordinate: ";
                    std::cin>>y;

                    outOfBounds = !(board.isInBoard(x-1, y-1));
                    if (outOfBounds) {
                        std::cout<<"Entered coordinates are out of bounds. Enter a number between 1-8";
                    }
                }



                player1[pick-1]->setPosition(x-1,y-1);

                break;
            }

            case 2:
                break;

            case 3:
                break;

            default:
                break;

        }



    }


}