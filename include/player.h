#ifndef PLAYER_H
#define PLAYER_H

#include <vector>
#include <memory>
#include "Character.h"

class Player {
private:
    int playerId;
    std::vector<std::shared_ptr<Character>> characters;

public:
    Player(int id);
    
    void addCharacter(std::shared_ptr<Character> character);

    int getPlayerId() const;

    const std::vector<std::shared_ptr<Character>>&
    getCharacters() const;

    std::shared_ptr<Character> selectCharacter(int choice);

    bool hasAliveCharacters() const;
};

#endif
