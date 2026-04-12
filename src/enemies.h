//
// Created by biehnm on 4/9/2026.
//

#ifndef DINO_HUNT_ENEMIES_H
#define DINO_HUNT_ENEMIES_H

#include "room.h"
#include "roomObject.h"

class RoamingEnemy : public RoomObject {
public:
    RoamingEnemy(Room* startRoom, DinoHunt* game) : RoomObject(startRoom, game) {}
    void moveRandom() override;
};

class Rex : public RoamingEnemy {
public:
    Rex(Room* startRoom, DinoHunt* game) : RoamingEnemy(startRoom, game) {}

    void remove() override;
    void giveHint(Room* roomReference) override;
    void playerInteraction(Room* playersRoom) override;
    char debugIcon() override;
};

class Raptor : public RoamingEnemy {
public:
    Raptor(Room* startRoom, DinoHunt* game) : RoamingEnemy(startRoom, game) {}

    void remove() override;
    void giveHint(Room* roomReference) override;
    void playerInteraction(Room* playersRoom) override;
    char debugIcon() override;

};
#endif //DINO_HUNT_ENEMIES_H