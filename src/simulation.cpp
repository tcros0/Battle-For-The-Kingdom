#include "../include/simulation.h"
#include <cstdlib>
#include "../include/HealthPotion.h"
#include <limits>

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

    // Give each fighter one Health Potion
for (auto& fighter : player1) {
    fighter->getInventory().addItem(
        std::make_shared<HealthPotion>()
    );
}

for (auto& fighter : player2) {
    fighter->getInventory().addItem(
        std::make_shared<HealthPotion>()
    );
}

    bool done = false;
    bool turnDone = false;

    int playersTurn = 1;

    while (!done) {
        turnDone = false;
        board.initializeBoard(player1, player2);

        system("clear");
        std::cout<<"Battle for the Kingdom\nPlayer "<< playersTurn<< "'s turn..." <<  std::endl;

        int choice{};

        board.displayBoard();

        std::cout<<std::endl<<std::endl;

        while (!turnDone) {
            std::cout<<"Actions:\n1.Move a Fighter\n2.Attack\n3.Use Special Ability\n4.Use Inventory Item\nAction: ";
           if (!(std::cin >> choice)) {
    if (std::cin.eof()) {
        return;
    }

    std::cin.clear();
    std::cin.ignore(
        std::numeric_limits<std::streamsize>::max(), '\n'
    );

    std::cout << "Invalid input. Enter a number.\n";
    continue;
}

            switch (choice) {

//===================================================================================================================================

                case 1: {
                    int pick{};
                    int x{};
                    int y{};
                    bool invalidPick = true;
                    bool invalidMove = true;

                    std::cout<<"Which character to move?\n1.Warrior\n2.Mage\n3.Archer\nFighter: ";

                    //make sure the fighter choice is valid
                while (invalidPick) {
    if (!(std::cin >> pick)) {
        if (std::cin.eof()) {
            return;
        }

        std::cin.clear();
        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(), '\n'
        );

        std::cout << "Invalid input. Enter a number.\n";
        continue;
    }

    if (pick < 1 || pick > 3) {
        std::cout << "Invalid choice. Select 1-3."
                  << std::endl;
    }
    else {
        invalidPick = false;
    }
}
                    auto& currentPlayer =
    (playersTurn == 1) ? player1 : player2;

if (currentPlayer[pick - 1]->getHealth() <= 0) {
    std::cout << "This character is defeated.\n";
    break;
}

                    //get the selected fighter's current position and movement range
                    position currentPos;
                    int moveRange{};
                    if (playersTurn == 1) {
                        currentPos = player1[pick-1]->getPosition();
                        moveRange = player1[pick-1]->getMovementRange();
                    }
                    else {
                        currentPos = player2[pick-1]->getPosition();
                        moveRange = player2[pick-1]->getMovementRange();
                    }

                    //keep asking until the move is on the board, the space is empty, and it is within range
                    while (invalidMove) {
                        std::cout<<"Enter x coordinate: ";
                        std::cin>>x;
                        std::cout<<"Enter y coordinate: ";
                        std::cin>>y;

                        int distance = abs((x-1) - currentPos.getXPosition()) + abs((y-1) - currentPos.getYPosition());

                        if (!board.isInBoard(x-1, y-1)) {
                            std::cout<<"Entered coordinates are out of bounds. Enter a number between 1-8" << std::endl;
                        }
                        else if (board.isOccupied(position(x-1, y-1))) {
                            std::cout<<"That space is occupied. Choose another space." << std::endl;
                        }
                        else if (distance > moveRange) {
                            std::cout<<"Too far! This fighter can only move "<< moveRange <<" spaces." << std::endl;
                        }
                        else {
                            invalidMove = false;
                        }
                    }

                    if (playersTurn == 1) {
                        player1[pick-1]->setPosition(x-1,y-1);
                    }
                    else {
                        player2[pick-1]->setPosition(x-1,y-1);
                    }

                    if (playersTurn == 1) {
                        std::cout<<std::endl << player1[pick-1]->getName() << " has been moved!" << std::endl;
                    }
                    else {
                        std::cout<<std::endl << player2[pick-1]->getName() << " has been moved!" << std::endl;

                    }

                    turnDone = true;

                    break;
                }
//===================================================================================================================================
                case 2: {
                    int choice = 0;
                    int choice1 = 0;
                    bool done1 = false;

                    std::cout<<"Which character to fight?\n1.Warrior\n2.Mage\n3.Archer\nFighter: ";

                    while (!done1) {
                        std::cin>>choice;
                        if (choice<1 || choice>3) {
                            std::cout<<"Invalid choice. Select 1-3." << std::endl;
                        }
                        else {
                            done1 = true;
                        }
                    }
                    auto& currentPlayer =
          (playersTurn == 1) ? player1 : player2;

if (currentPlayer[choice - 1]->getHealth() <= 0) {
    std::cout << "This character is defeated.\n";
    break;
}


                    if (playersTurn == 1) {
                        if (!player1[choice-1] -> canAttack(player2)) {
                            std::cout<<"No enemy in range... press enter to continue" << std::endl;
                            std::cin.ignore();
                            std::cin.get();
                            break;
                        }
                    }
                    else {
                        if (!player2[choice-1] -> canAttack(player1)) {
                            std::cout<<"No enemy in range... press enter to continue" << std::endl;
                            std::cin.ignore();
                            std::cin.get();
                            break;
                        }
                    }

                    //Attack for player 1 and player 2
                    //Player 1's attack
                    if (playersTurn == 1) {
                        std::vector<character*> enemies = player1[choice-1]->getEnemies(player2);

                        if (enemies.size() == 1) {
                            enemies[0] -> takeDamage(player1[choice-1]->getDamage());
                            std::cout<<player1[choice-1]->getDamage() << " has been done to " << enemies[0]->getName()<<std::endl;
                        }
                        else {
                            std::cout<<"Which enemy would you like to attack:"<<std::endl;

                            for (int i = 0; i < enemies.size(); i++) {
                                std::cout<<i+1<<". " << enemies[i]->getName()<<std::endl;
                            }

                            done1 = false;
                            while (!done1) {
                                std::cin>>choice1;
                                if (choice1<1 || choice1>enemies.size()) {
                                    std::cout<<"Invalid choice. Select 1-"<< enemies.size()<<"." << std::endl;
                                }
                                else {
                                    done1 = true;
                                }
                            }

                            enemies[choice1-1] -> takeDamage(player1[choice-1]->getDamage());
                            std::cout<<player1[choice-1]->getDamage() << " has been done to " << enemies[choice1-1]->getName()<<std::endl;
                        }
                    }

                    //PLayer 2's attack
                    else {
                        std::vector<character*> enemies = player2[choice-1]->getEnemies(player1);

                        if (enemies.size() == 1) {
                            enemies[0] -> takeDamage(player2[choice-1]->getDamage());
                            std::cout<<player2[choice-1]->getDamage() << " has been done to " << enemies[0]->getName()<<std::endl;
                        }
                        else {
                            std::cout<<"Which enemy would you like to attack:"<<std::endl;

                            for (int i = 0; i < enemies.size(); i++) {
                                std::cout<<i+1<<". " << enemies[i]->getName()<<std::endl;
                            }

                            done1 = false;
                            while (!done1) {
                                std::cin>>choice1;
                                if (choice1<1 || choice1>enemies.size()) {
                                    std::cout<<"Invalid choice. Select 1-"<< enemies.size()<<"." << std::endl;
                                }
                                else {
                                    done1 = true;
                                }
                            }
                            enemies[choice1-1] -> takeDamage(player2[choice-1]->getDamage());
                            std::cout<<player2[choice-1]->getDamage() << " has been done to " << enemies[choice1-1]->getName()<<std::endl;
                        }
                    }

                    turnDone = true;

                    break;
                }
//===================================================================================================================================
                case 3: {
                    bool done2 = false;
                    std::cout<<"Which character to use Special Ability?\n1.Warrior\n2.Mage\n3.Archer\nFighter: ";

                    while (!done2) {
                        std::cin>>choice;
                        if (choice<1 || choice>3) {
                            std::cout<<"Invalid choice. Select 1-3." << std::endl;
                        }
                        else {
                            done2 = true;
                        }
                    }
                    auto& currentPlayer =
    (playersTurn == 1) ? player1 : player2;

if (currentPlayer[choice - 1]->getHealth() <= 0) {
    std::cout << "This character is defeated.\n";
    break;
}

                    //Player 1's special ability play
                    if (playersTurn == 1) {
                        if (choice == 1) {
                            player1[0]->setAbility();
                            std::cout<<"Ability was set!" << std::endl;
                            turnDone = true;
                        }
                        else if (choice==2) {
                            mage* m = dynamic_cast<mage*>(player1[1].get());
                            std::vector<character*> canHeal = m->canHeal(player1);

                            if (canHeal.empty()) {
                                std::cout<<"No teammates to heal... press enter to continue"<<std::endl;
                                std::cin.ignore();
                                std::cin.get();
                                break;
                            }

                            std::cout<<"Select a teammate to heal."<<std::endl;
                            for (int i = 0; i < canHeal.size(); i++) {
                                std::cout<<i+1<<" "<<canHeal[i]->getName()<<std::endl;
                            }

                            int choice = 0;
                            bool pick = false;

                            while (!pick) {
                                std::cin>>choice;
                                if (choice<1 || choice>canHeal.size()) {
                                    std::cout<<"Invalid choice. Select 1-"<< canHeal.size()  << std::endl;
                                }
                                else {
                                    pick = true;
                                }
                            }

                            m->healCharacter(canHeal[choice-1]);
                            std::cout<<canHeal[choice-1]->getName() << " was healed "<<std::endl;
                            turnDone = true;
                        }
                        else {
                            player1[2]->setAbility();
                            std::cout<<"Ability was set!" << std::endl;
                            turnDone = true;
                        }
                    }

                    //Player 2's special ability play
                    else {
                        if (choice == 1) {
                            player2[0]->setAbility();
                            std::cout<<"Ability was set!" << std::endl;
                            turnDone = true;
                        }
                        else if (choice==2) {
                            mage* m = dynamic_cast<mage*>(player2[1].get());
                            std::vector<character*> canHeal = m->canHeal(player2);

                            if (canHeal.empty()) {
                                std::cout<<"No teammates to heal... press enter to continue"<<std::endl;
                                std::cin.ignore();
                                std::cin.get();
                                break;
                            }

                            std::cout<<"Select a teammate to heal."<<std::endl;
                            for (int i = 0; i < canHeal.size(); i++) {
                                std::cout<<i+1<<" "<<canHeal[i]->getName()<<std::endl;
                            }

                            int choice = 0;
                            bool pick = false;

                            while (!pick) {
                                std::cin>>choice;
                                if (choice<1 || choice>canHeal.size()) {
                                    std::cout<<"Invalid choice. Select 1-"<< canHeal.size()  << std::endl;
                                }
                                else {
                                    pick = true;
                                }
                            }

                            m->healCharacter(canHeal[choice-1]);
                            std::cout<<canHeal[choice-1]->getName() << " was healed "<<std::endl;
                            turnDone = true;
                        }
                        else {
                            player2[2]->setAbility();
                            std::cout<<"Ability was set!" << std::endl;
                            turnDone = true;
                        }
                    }

                    break;
                }
//===================================================================================================================================

case 4: {
    auto& currentPlayer =
        (playersTurn == 1) ? player1 : player2;

    int fighterChoice{};

    std::cout << "Which character will use an item?\n";

    for (int i = 0;
         i < static_cast<int>(currentPlayer.size()); i++) {

        std::cout << i + 1 << ". "
                  << currentPlayer[i]->getName()
                  << " (HP: "
                  << currentPlayer[i]->getHealth()
                  << "/"
                  << currentPlayer[i]->getMaxHealth()
                  << ")\n";
    }

    std::cout << "Fighter: ";

    if (!(std::cin >> fighterChoice)) {
        if (std::cin.eof()) {
            return;
        }

        std::cin.clear();
        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(),
            '\n'
        );

        std::cout << "Invalid input.\n";
        break;
    }

    if (fighterChoice < 1 ||
        fighterChoice >
        static_cast<int>(currentPlayer.size())) {

        std::cout << "Invalid fighter choice.\n";
        break;
    }

    character& fighter =
        *currentPlayer[fighterChoice - 1];

    if (fighter.getHealth() <= 0) {
        std::cout << "This character is defeated.\n";
        break;
    }

    Inventory& inventory = fighter.getInventory();

    if (inventory.getItemCount() == 0) {
        std::cout << "Inventory is empty.\n";
        break;
    }

    std::cout << "\nAvailable items:\n";
    inventory.displayItems();

    int itemChoice{};

    std::cout << "Select an item: ";

    if (!(std::cin >> itemChoice)) {
        if (std::cin.eof()) {
            return;
        }

        std::cin.clear();
        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(),
            '\n'
        );

        std::cout << "Invalid input.\n";
        break;
    }

    if (itemChoice < 1 ||
        itemChoice > inventory.getItemCount()) {

        std::cout << "Invalid item choice.\n";
        break;
    }

    if (inventory.useItem(itemChoice - 1, fighter)) {

        std::cout << "Item used successfully!\n";

        std::cout << fighter.getName()
                  << "'s health: "
                  << fighter.getHealth()
                  << "/"
                  << fighter.getMaxHealth()
                  << std::endl;

        turnDone = true;
    }
    else {
        std::cout
            << "This item cannot be used right now.\n";
    }

    break;
}
                
                
    default:
    std::cout << "Invalid action. Select 1-4.\n";
    break;  
                    

            }

        }

        int winner = checkWin(player1, player2);

        if (winner == 1) {
            done = true;
            std::cout<<"Player 1 wins!"<<std::endl;
        }
        else if (winner == 2) {
            done = true;
            std::cout<<"Player 2 wins!"<<std::endl;
        }

        if (playersTurn == 1) {
            playersTurn = 2;
        }
        else {
            playersTurn =1;
        }

    }
}


int simulation::checkWin(const std::vector<std::unique_ptr<character>>& player1, const std::vector<std::unique_ptr<character>>& player2) {

    int count1 = 0;
    int count2 = 0;

    for (int i = 0; i < player1.size(); i++) {
        if (player1[i] -> getHealth()<=0) {
            count1++;
        }
    }
    for (int i = 0; i < player2.size(); i++) {
        if (player2[i] -> getHealth()<=0) {
            count2++;
        }
    }

    if (count1 == player1.size()) {
        return 2;
    }
    else if (count2 == player2.size()) {
        return 1;
    }
    else {
        return 0;
    }

}
