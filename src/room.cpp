//
// Created by bricklj on 4/11/2026.
//

#include "room.h"

Room::Room() {
    hasForest = false;
    northRoom = nullptr;
    eastRoom = nullptr;
    southRoom = nullptr;
    westRoom = nullptr;
}

Room::~Room() {
    delete northRoom;
    delete southRoom;
    delete eastRoom;
    delete westRoom;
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
