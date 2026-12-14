#include "../include/board.h"

board::board() {}
board::~board() {}


void board:: initializeBoard(std::vector<std::unique_ptr<character>>& player1,std::vector<std::unique_ptr<character>>& player2) {
    map.assign(SIZE, std::vector<char>(SIZE, '.'));

    map[2][3] = 'X';
    map[4][4] = 'X';

    //initialize player 1 characters
    for (int i = 0; i <player1.size(); i++) {
        if (player1[i]->getHealth() <= 0) {
            continue;
        }
        position pos = player1[i]->getPosition();
        map[pos.getXPosition()][pos.getYPosition()] = player1[i]->getSymbol(1);
    }

    //initialize player 2 characters
    for (int i = 0; i<player2.size(); i++) {
        if (player2[i]->getHealth() <= 0) {
            continue;
        }
        position pos = player2[i]->getPosition();
        map[pos.getXPosition()][pos.getYPosition()] = player2[i]->getSymbol(2);
    }
}

void board::displayBoard(){
    for (int i = 0; i<SIZE; i++) {
        for (int j = 0; j<SIZE; j++) {
                std::cout << map[i][j];
        }
        std::cout << std::endl;
    }
}

bool board::isInBoard(position Position) {
    if (Position.getXPosition() >7||Position.getXPosition()<0||Position.getYPosition() >7||Position.getYPosition()<0) {
        return false;
    }
    return true;
}

bool board::isInBoard(int x, int y) {
    if (x>7||x<0||y >7||y<0) {
        return false;
    }
    return true;
}

bool board::isOccupied(position Position) {
    if (map[Position.getXPosition()][Position.getYPosition()] != '.') {
        return true;
    }
    return false;
}


void board::addCharacter(position Position, char symbol) {
    map[Position.getXPosition()][Position.getYPosition()] = symbol;
}

