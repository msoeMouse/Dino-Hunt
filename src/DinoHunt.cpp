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

DinoHunt::DinoHunt() : gridSize(6), rooms{},
gameOver(false), debugMode(false), objects{} {}

void DinoHunt::start() {
    std::cout << "Welcome to Dino Hunt! Your goal: Hunt a T-Rex" << std::endl
    << "It is currently sleeping in the same jungle that you are in but it is sleeping."
    << std::endl << "You have a finite amount of darts to shoot it with." << std::endl
    << "Run out of darts or die? You lose!" << std::endl;
    std::cout << "------------------------------------------------------" << std::endl;

    setAdjacentRooms();


    displayRules();
    controlPrompt();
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
            if (row > 0) { //check if upwards room can exist
                rooms[row][col]->setNorthRoom(rooms[row-1][col]);
            }
            if (row < gridSize-1) { //check if downwards room exists
                rooms[row][col]->setSouthRoom(rooms[row+1][col]);
            }
            if (col < gridSize-1) { //east room
                rooms[row][col]->setEastRoom(rooms[row][col+1]);
            }
            if (col > 0) { // west/left room
                rooms[row][col]->setWestRoom(rooms[row][col-1]);
            }
        }
    }
}

void DinoHunt::initializeObjects() {
    //add player somewhere

    //Rex
    objects.push_back(new Rex(findEmptySpace()));
    //Raptors
    objects.push_back(new Raptor(findEmptySpace()));
    objects.push_back(new Raptor(findEmptySpace()));
    //Hazards
    objects.push_back(new DenseForest(rooms[rand()%gridSize][rand()%gridSize]));
    objects.push_back(new DenseForest(rooms[rand()%gridSize][rand()%gridSize]));
    objects.push_back(new Pit(findEmptySpace()));
    objects.push_back(new Pit(findEmptySpace()));
    //Ammo - add player as second parameter
    //objects.push_back(new DartGun(rooms[rand()%gridSize][rand()%gridSize], player));
}

Room* DinoHunt::findEmptySpace() {
    Room* roomToCheck;
    bool found = false;
    do {
        roomToCheck = rooms[rand()%gridSize][rand()%gridSize];
        if (roomToCheck->getObjects().size() == 0) {
            found = true;
        }
    } while (!found);
    return roomToCheck;
}

void DinoHunt::controlPrompt() {
    std::cout << "Action: N)orth, S)outh, E)ast, W)est, D)art Gun, H)elp, Q)uit" << std::endl;
    std::string input;
    std::cin >> input;
    handleInput(input);
}

void DinoHunt::handleInput(std::string input) {
    if (input == "n") {

    }
}

void DinoHunt::debugScreen() {
    std::string horizontalLine = "---------------";
    if (debugMode) {
        for (int row = 0; row < gridSize; row++) {
            std::cout << horizontalLine << std::endl;
            for (int col = 0; col < gridSize; col++) {
                std::cout << "|" << "A";
            }
            std::cout << "|" << std::endl;
        }
        std::cout << horizontalLine << std::endl;
    }
}
