#include "../include/board.h"

board::board() {}
board::~board() {}


void board:: initializeBoard() {

}

void board::displayBoard(){
    for (int i = 0; i<SIZE; i++) {
        for (int j = 0; j<SIZE; j++) {
                std::cout << map[i][j];
        }
        std::cout << std::endl;
    }
}


