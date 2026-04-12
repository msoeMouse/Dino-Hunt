//
// Created by biehnm on 4/9/2026.
//

#include "player.h"
#include "room.h"
#include "roomObject.h"
#include <iostream>

Player::Player(Room* startRoom) : currentRoom(startRoom), dartAmmo(5), flareAmmo(0) {}

int Player::getDartAmmo() const {
    return dartAmmo;
}

void Player::giveDartAmmo(int ammo) {
    dartAmmo += ammo;
}

Room* Player::getCurrentRoom() const {
    return currentRoom;
}

void Player::giveFlareAmmo(int ammo) {
    flareAmmo += ammo;
}

void Player::moveToRoom(Room* destination) {
    currentRoom = destination;
}

void Player::shootDart(std::string direction) {
    if (dartAmmo > 0) {
        dartAmmo--;
        std::cout << "You fire a dart " << direction << "!" << std::endl;

        Room* checkRoom = nullptr;
        if (direction == "n" || direction == "N") {
            checkRoom = currentRoom->getNorth();
        } else if (direction == "s" || direction == "S") {
            checkRoom = currentRoom->getSouth();
        } else if (direction == "e" || direction == "E") {
            checkRoom = currentRoom->getEast();
        } else if (direction == "w" || direction == "W") {
            checkRoom = currentRoom->getWest();
        }

        bool hit = false;
        while (checkRoom != nullptr && !hit) {
            const std::vector<RoomObject*>& roomObjects = checkRoom->getObjects();

            if (!roomObjects.empty()) {
                roomObjects[0]->remove();
                hit = true;
                std::cout << "The dart hit something in the distance!" << std::endl;
            } else {
                if (direction == "North") {
                    checkRoom = checkRoom->getNorth();
                } else if (direction == "South") {
                    checkRoom = checkRoom->getSouth();
                } else if (direction == "East") {
                    checkRoom = checkRoom->getEast();
                } else if (direction == "West") {
                    checkRoom = checkRoom->getWest();
                }
            }
        }

        if (!hit) {
            std::cout << "The dart missed and vanished into the trees." << std::endl;
        }

    } else {
        std::cout << "No darts left!" << std::endl;
    }
}

void Player::shootFlare() {
    if (flareAmmo > 0) {
        flareAmmo--;
        std::cout << "A flare lights up the nearby jungle!" << std::endl;
        // Reveal neighboring square hazards
    }
}
