#pragma once
#ifndef POSITION_H
#define POSITION_H

class position {
private:
    int xPos;
    int yPos;
public:
    position();
    position(int x, int y);

    int getXPosition() const;
    int getYPosition() const;
    void setXPosition(int x);
    void setYPosition(int y);

    ~position();

};

#endif
