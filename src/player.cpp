//
// Created by biehnm on 4/9/2026.
//

#include "player.h"
#include "room.h"
#include "roomObject.h"
#include <iostream>

Player::Player(Room* startRoom) : currentRoom(startRoom), dartAmmo(5), flareAmmo(0) {}

Player::~Player() {
    delete currentRoom;
}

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
    if (direction != "n" && direction != "N" && direction != "s" && direction != "S" &&
            direction != "e" && direction != "E" && direction != "w" && direction != "W") {
        std::cout << "Invalid direction!" << std::endl;
        return;
    }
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
                if (direction == "n" || direction == "N") {
                    checkRoom = checkRoom->getNorth();
                } else if (direction == "s" || direction == "S") {
                    checkRoom = checkRoom->getSouth();
                } else if (direction == "e" || direction == "E") {
                    checkRoom = checkRoom->getEast();
                } else if (direction == "w" || direction == "W") {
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
        std::pair<Room*, std::string> neighbors[] = {
            {currentRoom->getNorth(), "North"},
            {currentRoom->getSouth(), "South"},
            {currentRoom->getEast(), "East"},
            {currentRoom->getWest(), "West"}
        };
        for (const auto& neighbor : neighbors) {
            const Room* r = neighbor.first;
            std::string dir = neighbor.second;

            if (r != nullptr) {
                const std::vector<RoomObject*>& objects = r->getObjects();
                if (objects.empty()) {
                    std::cout << "To the " << dir << ": Clear" << std::endl;
                } else {
                    determineHazard(dir, objects);
                }
            } else {
                std::cout << "To the " << dir << ": Wall" << std::endl;
            }
        }
        std::cout << std::endl;
    } else {
        std::cout << "Out of flares" << std::endl;
    }
}

void Player::determineHazard(std::string dir, const std::vector<RoomObject *> &objects) {
    std::cout << "To the " << dir << ":" << std::endl;
    for (RoomObject* obj : objects) {
        char icon = obj->debugIcon();
        std::string name = "Unknown Hazard";
        if (icon == '$') name = "T-Rex";
        else if (icon == 'r') name = "Raptor";
        else if (icon == '%') name = "Pit";
        else if (icon == '@') name = "Dense forest";
        else if (icon == '&') name = "Pterodactyl";
        else if (icon == 'd') name = "Dart Gun ammo";
        else if (icon == '>') name = "Flare Gun ammo";
        std::cout << "  - " << name << std::endl;
    }
}
