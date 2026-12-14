#ifndef PLAYER_H
#define PLAYER_H

#include <vector>
#include <memory>
#include "Character.h"

class Player {
private:
    int playerId;
    std::vector<std::shared_ptr<character>> characters;

public:
    Player(int id);
    
    void addCharacter(std::shared_ptr<character> character);

    int getPlayerId() const;

    const std::vector<std::shared_ptr<character>>&
    getCharacters() const;

    std::shared_ptr<character> selectCharacter(int choice);

    bool hasAliveCharacters() const;
};

#endif
