//
// Created by bricklj on 4/7/2026.
//

#include "weapons.h"

Weapon::Weapon(Room* currentRoom, Player *player) : RoomObject(currentRoom), player(player) {}

Weapon::~Weapon() {
    if (currentRoom) {
        delete currentRoom;
    }
    if (player) {
        delete player;
    }
}

DartGun::DartGun(Room* currentRoom, Player *player) : Weapon(currentRoom, player) {}

void DartGun::playerInteraction(Room* playersRoom) {
    player->giveDartAmmo(1);
}

FlareGun::FlareGun(Room* currentRoom, Player *player) : Weapon(currentRoom, player) {}

void FlareGun::playerInteraction(Room* playersRoom) {
    player->giveFlareAmmo(1);
}
