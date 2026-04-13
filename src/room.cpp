//
// Created by bricklj on 4/11/2026.
//

#include "room.h"
#include "roomObject.h"
#include <algorithm>
#include <iostream>

Room::Room() : northRoom(nullptr), southRoom(nullptr),
               eastRoom(nullptr), westRoom(nullptr), hasForest(false) {}

Room::~Room() {
    objects.clear();
    if (northRoom != nullptr) {
        delete northRoom;
    }
    if (southRoom != nullptr) {
        delete southRoom;
    }
    if (eastRoom != nullptr) {
        delete eastRoom;
    }
    if (westRoom != nullptr) {
        delete westRoom;
    }
}

void Room::removeObject(RoomObject* obj) {
    objects.erase(std::remove(objects.begin(), objects.end(), obj), objects.end());
}

void Room::setDenseForest(bool hasForest) {
    this->hasForest = hasForest;
}

void Room::setNorthRoom(Room* northRoom) {
    this->northRoom = northRoom;
}

void Room::setSouthRoom(Room* southRoom) {
    this->southRoom = southRoom;
}

void Room::setEastRoom(Room* eastRoom) {
    this->eastRoom = eastRoom;
}

void Room::setWestRoom(Room* westRoom) {
    this->westRoom = westRoom;
}

void Room::hintText() {
    const std::vector<Room*> neighbors = {northRoom, southRoom, eastRoom, westRoom};
    for (const Room* neighbor : neighbors) {
        if (neighbor != nullptr) {
            bool forestPresent = false;
            for (RoomObject* obj : neighbor->getObjects()) {
                if (obj->debugIcon() == '@') {
                    forestPresent = true;
                    break;
                }
            }
            if (forestPresent) {
                std::cout << "A nearby forest blocks your view." << std::endl;
            } else {
                for (RoomObject* obj : neighbor->getObjects()) {
                    obj->giveHint();
                }
            }
        }
    }
}
