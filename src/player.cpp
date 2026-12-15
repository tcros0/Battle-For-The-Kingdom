
#include "../include/player.h"

// Constructor
Player::Player(int id)
    : playerId(id)
{
}

// Return player ID
int Player::getPlayerId() const
{
    return playerId;
}

// Add a character to the player
void Player::addCharacter(std::shared_ptr<character> newCharacter)
{
    if (newCharacter != nullptr && characters.size() < 3)
    {
        characters.push_back(newCharacter);
    }
}

// Return all characters
const std::vector<std::shared_ptr<character>>&
Player::getCharacters() const
{
    return characters;
}

// Select a living character
std::shared_ptr<character> Player::selectCharacter(int choice)
{
    if (choice < 1 || choice > static_cast<int>(characters.size()))
    {
        return nullptr;
    }

    if (characters[choice - 1]->getHealth() <= 0)
    {
        return nullptr;
    }

    return characters[choice - 1];
}

// Check if the player has any living characters
bool Player::hasAliveCharacters() const
{
    for (const auto& currentCharacter : characters)
    {
        if (currentCharacter->getHealth() > 0)
        {
            return true;
        }
    }

    return false;
}
