#include "position.h"

position::position() {
    xPos = 0;
    yPos = 0;
};

position::position(int x, int y) {
    xPos = x;
    yPos = y;
};

int position::getXPosition() const {
    return xPos;
}

int position::getYPosition() const{
    return yPos;
}

void position::setXPosition(int x) {
    xPos = x;
}

void position::setYPosition(int y) {
    yPos = y;
}

position::~position(){};
