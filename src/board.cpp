#include "../include/board.h"

board::board() {
    initializeBoard();
}
board::~board() {}


void board:: initializeBoard() {
    map.assign(SIZE, std::vector<char>(SIZE, '.'));

    map[2][3] = 'X';
    map[4][4] = 'X';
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

bool board::isOccupied(position Position) {
    if (map[Position.getXPosition()][Position.getYPosition()] != '.') {
        return true;
    }
    return false;
}


void board::addCharacter(position Position, char symbol) {
    map[Position.getXPosition()][Position.getYPosition()] = symbol;
}

