//
// Created by biehnm on 4/9/2026.
//

#ifndef DINO_HUNT_PLAYER_H
#define DINO_HUNT_PLAYER_H

#include "room.h"
#include <string>

class Player {
private:
    int dartAmmo;
    int flareAmmo;
    Room* currentRoom;

public:
    Player(Room* startRoom);

    int getDartAmmo() const;
    void giveDartAmmo(int ammo);
    int getFlareAmmo() const;
    void giveFlareAmmo(int ammo);

    void shootDart(std::string direction);
    void shootFlare();
    void moveToRoom(Room* destination);
};
#endif //DINO_HUNT_PLAYER_H