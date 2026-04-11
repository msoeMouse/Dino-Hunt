//
// Created by bricklj on 4/6/2026.
//

#include "room.h"
#include "roomObject.h"

RoomObject::RoomObject() : currentRoom(nullptr) {}

RoomObject::RoomObject(Room* currentRoom) : currentRoom(currentRoom) {}

void RoomObject::remove() {
    delete currentRoom;
    currentRoom = nullptr;
    delete this;
}