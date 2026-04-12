//
// Created by bricklj on 4/6/2026.
//

#include "room.h"
#include "roomObject.h"

RoomObject::RoomObject() : currentRoom(nullptr) {}

RoomObject::RoomObject(Room* currentRoom) : currentRoom(currentRoom) {}

RoomObject::~RoomObject() {
    delete currentRoom;
    currentRoom = nullptr;
}

void RoomObject::giveHint(Room* roomReference) {}

void RoomObject::playerInteraction(Room* playersRoom) {}

void RoomObject::remove() {
    delete currentRoom;
    currentRoom = nullptr;
    delete this;
}

void RoomObject::setCurrentRoom(Room* currentRoom) {
    this->currentRoom = currentRoom;
}
