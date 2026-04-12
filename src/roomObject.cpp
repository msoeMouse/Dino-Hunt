//
// Created by bricklj on 4/6/2026.
//

#include "room.h"
#include "roomObject.h"

RoomObject::RoomObject() : currentRoom(nullptr) {}

RoomObject::RoomObject(Room* currentRoom, DinoHunt* game) : currentRoom(currentRoom), game(game) {}

RoomObject::~RoomObject() {
    currentRoom = nullptr;
}

void RoomObject::giveHint(Room* roomReference) {}

void RoomObject::playerInteraction(Room* playersRoom) {}

void RoomObject::remove() {
    if (currentRoom) {
        currentRoom->removeObject(this);
    }
}

void RoomObject::setCurrentRoom(Room* currentRoom) {
    this->currentRoom = currentRoom;
}
