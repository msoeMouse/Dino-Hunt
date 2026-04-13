//
// Created by bricklj on 4/6/2026.
//

#include "hazards.h"
#include "dinoHunt.h"
#include "player.h"
#include <iostream>

void Pit::playerInteraction(Room* playersRoom) {
    if (currentRoom == playersRoom) {
        std::cout << "You fell into a bottomless pit! Game Over" << std::endl;
        game->setGameOver(true);
    }
}

void Pit::giveHint(Room* roomReference) {
    std::cout << "You hear crumbling stones nearby..." << std::endl;
}

void DenseForest::playerInteraction(Room* playersRoom) {
    if (currentRoom == playersRoom) {
        std::cout << "You walked into a dense forest" << std::endl;
    }
}

void DenseForest::giveHint(Room* roomReference) {
    std::cout << "A nearby forest conceals its contents" << std::endl;
}

void Pterodactyl::playerInteraction(Room* playersRoom) {
    if (currentRoom == playersRoom) {
        std::cout << "A pterodactyl picked you up and dropped you somewhere else!" << std::endl;
        int randRow = std::rand() % 6;
        int randCol = std::rand() % 6;

        game ->getPlayer()->moveToRoom(game->getRoom(randRow, randCol));
    }
}

void Pterodactyl::giveHint(Room* roomReference) {
    std::cout << "You hear leathery wings flap" << std::endl;
}

//debug icons
char Pit::debugIcon() {
    return '%';
}

char DenseForest::debugIcon() {
    return '@';
}

char Pterodactyl::debugIcon() {
    return '&';
}