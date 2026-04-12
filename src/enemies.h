//
// Created by biehnm on 4/9/2026.
//

#ifndef DINO_HUNT_ENEMIES_H
#define DINO_HUNT_ENEMIES_H

#include "room.h"
#include "roomObject.h"

class RoamingEnemy : public RoomObject {
public:
    RoamingEnemy(Room* startRoom) : RoomObject(startRoom) {}
    void moveRandom() override;
};

class Rex : public RoamingEnemy {
public:
    Rex(Room* startRoom) : RoamingEnemy(startRoom) {}

    void remove() override;
    void giveHint(Room* roomReference) override;
    void playerInteraction(Room* playersRoom) override;
};

class Raptor : public RoamingEnemy {
public:
    Raptor(Room* startRoom) : RoamingEnemy(startRoom) {}

    void remove() override;
    void giveHint(Room* roomReference) override;
    void playerInteraction(Room* playersRoom) override;

};
#endif //DINO_HUNT_ENEMIES_H