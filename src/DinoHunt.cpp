//
// Created by bricklj on 4/9/2026.
//

#include <iostream>
#include "room.h"
#include "dinoHunt.h"
//items to add to the field
#include "player.h"
#include "enemies.h"
#include "hazards.h"
#include "weapons.h"

// Seperates the DinoHunt logic from the main method

DinoHunt::DinoHunt() : gridSize(6), rooms{}, gameOver(false), debugMode(false),
player(nullptr) {}

void DinoHunt::start() {
    std::cout << "Welcome to Dino Hunt! Your goal: Hunt a T-Rex" << std::endl
    << "It is currently sleeping in the same jungle that you are in but it is sleeping."
    << std::endl << "You have a finite amount of darts to shoot it with." << std::endl
    << "Run out of darts or die? You lose!" << std::endl;
    std::cout << "------------------------------------------------------" << std::endl;

    setAdjacentRooms();
    initializeObjects();
    displayRules();
    while (!gameOver) {
        debugScreen();
        player->getCurrentRoom()->hintText();
        controlPrompt();
    }
    end();
}

void DinoHunt::end() {
    std::cout << "Thanks for playing!" << std::endl;
    delete player;
    for (int row = 0; row < gridSize; row++) {
        for (int col = 0; col < gridSize; col++) {
            if (rooms[row][col]) {
                int roomObjectCount = rooms[row][col]->getObjects().size();
                for (int i = 0; i < roomObjectCount; i++) {
                    delete rooms[row][col]->getObjects().at(i);
                }
                delete rooms[row][col];
            }
        }
    }
}

Player* DinoHunt::getPlayer() {
    return player;
}

Room* DinoHunt::getRoom(int row, int col) {
    if (row >= 0 && row < gridSize && col >= 0 && col < gridSize) {
        return rooms[row][col];
    }
    return nullptr;
}

void DinoHunt::setGameOver(bool state) {
    this->gameOver = state;
}

void DinoHunt::displayRules() {
    std::cout << "Rules:" << std::endl;
    std::cout << "1. There are two hazards:" << std::endl;
    std::cout << "   a. A bottomless pit" << std::endl;
    std::cout << "   b. Dense forest that hides the descriptions of any threat on this tile" << std::endl;

    std::cout << "2. There are two enemies:" << std::endl;
    std::cout << "   a. A hungry T-Rex that you need to hunt down to win the game" << std::endl;
    std::cout << "   b. Raptors that act similar to T-Rex, but the game does not end when defeated" << std::endl;

    std::cout << "3. You have a dart gun with 5 ammo that you can fire in any four directions, " << std::endl;
    std::cout << "   and it defeats the first T-Rex, Raptor, or Pterodactyl it encounters on its path" << std::endl;

    std::cout << "4. There is a flare gun weapon that reveals the information of neighboring " << std::endl;
    std::cout << "   squares and the potential hazards that occupy them" << std::endl;

    std::cout << "5. There are pterodactyls scattered around the field, they will pick you up " << std::endl;
    std::cout << "   and carry you to a random space when encountered" << std::endl;

    std::cout << "6. You can find more ammo for the dart gun and flare gun in the field" << std::endl;

    std::cout << "7. You can move in any 4 directions" << std::endl;
    std::cout << "----------------------------------------------------------------------" << std::endl;
}

void DinoHunt::setAdjacentRooms() {
    for (int row = 0; row < gridSize; row++) {
        for (int col = 0; col < gridSize; col++) {
            rooms[row][col] = new Room;
        }
    }

    for (int row = 0; row < gridSize; row++) {
        for (int col = 0; col < gridSize; col++) {
            if (row > 0) {
                rooms[row][col]->setNorthRoom(rooms[row-1][col]);
            }
            if (row < gridSize - 1) {
                rooms[row][col]->setSouthRoom(rooms[row+1][col]);
            }
            if (col < gridSize - 1) {
                rooms[row][col]->setEastRoom(rooms[row][col+1]);
            }
            if (col > 0) {
                rooms[row][col]->setWestRoom(rooms[row][col-1]);
            }
        }
    }
}

void DinoHunt::initializeObjects() {
    Room* startRoom = findEmptySpace();
    player = new Player(startRoom);

    //Rex
    createObject("rex");
    //Raptors
    createObject("raptor");
    createObject("raptor");
    //Hazards
    createObject("pterodactyl");
    createObject("pterodactyl");

    createObject("denseforest");
    createObject("denseforest");
    createObject("pit");
    createObject("pit");

    createObject("weapon");
    createObject("weapon");
    createObject("weapon");
}

void DinoHunt::createObject(std::string type) {
    Room* randomRoom = findEmptySpace();
    if (type == "rex") {
        randomRoom->addObject(new Rex(randomRoom, this));
    } else if (type == "raptor") {
        randomRoom->addObject(new Raptor(randomRoom, this));
    } else if (type == "pterodactyl") {
        randomRoom->addObject(new Pterodactyl(randomRoom, this));
    } else if (type == "pit") {
        randomRoom->addObject(new Pit(randomRoom, this));
    } else if (type == "denseforest") {
        randomRoom = rooms[rand() % gridSize][rand() % gridSize]; //override rule
        randomRoom->addObject(new DenseForest(randomRoom, this));
        randomRoom->setDenseForest(true);
    } else if (type == "weapon") {
        if (rand() % 2 == 0) {
            randomRoom->addObject(new FlareGun(randomRoom, this, player));
        } else {
            randomRoom->addObject(new DartGun(randomRoom, this, player));
        }
    }
}

Room* DinoHunt::findEmptySpace() {
    Room* roomToCheck;
    bool found = false;
    do {
        roomToCheck = rooms[rand() % gridSize][rand() % gridSize];
        if (roomToCheck->getObjects().size() == 0) {

            if (player == nullptr || roomToCheck != player->getCurrentRoom()) {
                found = true;
            }
        }
    } while (!found);
    return roomToCheck;
}

void DinoHunt::controlPrompt() {
    std::cout << "Action: N)orth, S)outh, E)ast, W)est, D)art Gun, F)lare gun, H)elp, Q)uit" << std::endl;
    std::string input;
    std::cin >> input;
    handleInput(input);
}

void DinoHunt::handleInput(std::string input) {
    if (!input.empty()) {
        input[0] = std::tolower(input[0]);
    }
    Room* current = player->getCurrentRoom();
    Room* next = nullptr;

    if (input == "n" || input == "N") {
        next = current->getNorth();
    } else if (input == "s" || input == "S") {
        next = current->getSouth();
    } else if (input == "e" || input == "E") {
        next = current->getEast();
    } else if (input == "w" || input == "W") {
        next = current->getWest();
    } else if (input == "m" || input == "M") {
        debugMode = !debugMode;
    } else if (input == "q" || input == "Q") {
        gameOver = true;
    } else if (input == "h" || input == "H") {
        displayRules();
    } else if (input == "d" || input == "D") {
        std::cout << "Which direction would you like to shoot? (n, s, e, w)" << std::endl;
        std::string shootDir;
        std::cin >> shootDir;
        player->shootDart(shootDir);
    } else if (input == "f" || input == "F") {
        player->shootFlare();
    }

    if (next != nullptr) {
        player->moveToRoom(next);
        std::cout << "You move cautiously into the next area..." << std::endl;
        processTurn();
    } else if (input == "n" || input == "s" || input == "e" || input == "w") {
        std::cout << "The jungle is too thick to pass that way!" << std::endl;
    }
}

void DinoHunt::processTurn() {
    Room* pRoom = player->getCurrentRoom();
    std::vector<RoomObject*> currentOccupants = pRoom->getObjects();
    for (RoomObject* obj : currentOccupants) {
        obj->playerInteraction(pRoom);
    }
}

void DinoHunt::debugScreen() {
    std::string horizontalLine = "-------------";
    if (debugMode) {
        for (int row = 0; row < gridSize; row++) {
            std::cout << horizontalLine << std::endl;
            for (int col = 0; col < gridSize; col++) {
                std::cout << "|";
                if (player->getCurrentRoom() == rooms[row][col]) {
                    std::cout << "+"; //prioritize the player
                } else if (rooms[row][col]->getObjects().size() > 0) {
                    std::cout << rooms[row][col]->getObjects().at(0)->debugIcon();
                } else {
                    std::cout << ".";
                }
            }
            std::cout << "|" << std::endl;
        }
        std::cout << horizontalLine << std::endl;
        debugLegend();
    }
}

void DinoHunt::debugLegend() {
    std::cout << "--- DEBUG ICON LEGEND ---" << std::endl;
    std::cout << "+ : Player" << std::endl;
    std::cout << "$ : T-Rex" << std::endl;
    std::cout << "r : Raptor" << std::endl;
    std::cout << "% : Bottomless Pit" << std::endl;
    std::cout << "@ : Dense Forest" << std::endl;
    std::cout << "& : Pterodactyl" << std::endl;
    std::cout << "d : Dart Gun Ammo" << std::endl;
    std::cout << "> : Flare Gun Ammo" << std::endl;
    std::cout << ". : Empty Room" << std::endl;
    std::cout << "--------------------------" << std::endl;
}
