//
// Created by bricklj on 4/6/2026.
//

#include "hazards.h"

#include <iostream>

void Pit::playerInteraction(Room* playersRoom) {
    //add this check when
    if (currentRoom == playersRoom) {
        //Logic to end the game
    }
}

void DenseForest::playerInteraction(Room* playersRoom) {
    if (currentRoom == playersRoom) {
        std::cout << "You walked into a dense forest";
    }
}