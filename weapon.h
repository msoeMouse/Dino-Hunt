//
// Created by bricklj on 4/6/2026.
// Includes the weapon base class and both derived weapons
//

#ifndef DINO_HUNT_WEAPON_H
#define DINO_HUNT_WEAPON_H
#include "room.h"

// inherit RoomObject
class Weapon: public RoomObject {

};

class DartGun: public Weapon {
public:
    void playerInteraction(Room* playersRoom);
};

class FlareGun: public Weapon {
public:
    void playerInteraction(Room* playersRoom);
};

#endif //DINO_HUNT_WEAPON_H