//
// Created by biehnm on 4/9/2026.
//

#include "enemies.h"
#include "dinoHunt.h"
#include <iostream>
#include <vector>

void RoamingEnemy::moveRandom() {
    std::vector<Room*> validOptions;
    if (currentRoom->getNorth()) validOptions.push_back(currentRoom->getNorth());
    if (currentRoom->getSouth()) validOptions.push_back(currentRoom->getSouth());
    if (currentRoom->getEast()) validOptions.push_back(currentRoom->getEast());
    if (currentRoom->getWest()) validOptions.push_back(currentRoom->getWest());

    if (!validOptions.empty()) {
        int index = std::rand() % validOptions.size();
        Room* nextRoom = validOptions[index];

        currentRoom->removeObject(this);
        currentRoom = nextRoom;
        currentRoom->addObject(this);
    }
}

void Rex::giveHint(Room* roomReference) {
    std::cout << "The ground trembles nearby and you hear an incredible roar" << std::endl;
}

void Rex::playerInteraction(Room* playersRoom) {
    if (currentRoom == playersRoom) {
        std::cout << "The T-Rex has eaten you! Game Over." << std::endl;
        game->setGameOver(true);
    }
}

void Rex::remove() {
    std::cout << "You successfully hunted the T-Rex! You win!" << std::endl;
    game->setGameOver(true);
    currentRoom->removeObject(this);
}

char Rex::debugIcon() {
    return '$';
}

void Raptor::giveHint(Room* roomReference) {
    std::cout << "You hear a sharp, predatory screech" << std::endl;
}

void Raptor::playerInteraction(Room* playersRoom) {
    if (currentRoom == playersRoom) {
        std::cout << "A Raptor lunges from the brush! Game Over" << std::endl;
        game->setGameOver(true);
    }
}

void Raptor::remove() {
    std::cout << "You defeated a Raptor!" << std::endl;
}

char Raptor::debugIcon() {
    return 'r';
}