//
// Created by biehnm on 4/9/2026.
//

#include "enemies.h"
#include <iostream>

void RoamingEnemy::moveRandom() {
    //Update currentRoom to a random neighbor
}

void Rex::giveHint(Room* roomReference) {
    std::cout << "The ground trembles nearby and you hear an incredible roar" << std::endl;
}

void Rex::playerInteraction(Room* playersRoom) {
    if (currentRoom == playersRoom) {
        std::cout << "The T-Rex has eaten you! Game Over." << std::endl;
        //Signal DinoHunt that game is lost
    }
}

void Rex::remove() {
    std::cout << "You successfully hunter the T-Rex! You win!" << std::endl;
    //Signal DinoHunt game is won
}

void Raptor::giveHint(Room* roomReference) {
    std::cout << "You hear a sharp, pradatory screech" << std::endl;
}

void Raptor::playerInteraction(Room* playersRoom) {
    if (currentRoom == playersRoom) {
        std::cout << "A Raptor lunges from the brush! Game Over" << std::endl;
    }
}

void Raptor::remove() {
    std::cout << "You defeated a Raptor!" << std::endl;
}