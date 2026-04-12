//
// Created by biehnm on 4/9/2026.
//

#ifndef DINO_HUNT_ENEMIES_H
#define DINO_HUNT_ENEMIES_H

#include "room.h"
#include "roomObject.h"

class Rex : public RoomObject {
public:
    Rex(Room* startRoom, DinoHunt* game) : RoomObject(startRoom, game) {}

    void remove() override;
    void giveHint(Room* roomReference) override;
    void playerInteraction(Room* playersRoom) override;
    char debugIcon() override;
};

class Raptor : public RoomObject {
public:
    Raptor(Room* startRoom, DinoHunt* game) : RoomObject(startRoom, game) {}

    void remove() override;
    void giveHint(Room* roomReference) override;
    void playerInteraction(Room* playersRoom) override;
    char debugIcon() override;

};
#endif //DINO_HUNT_ENEMIES_H