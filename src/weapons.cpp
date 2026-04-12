//
// Created by bricklj on 4/7/2026.
//

#include "weapons.h"

Weapon::Weapon(Room* currentRoom, DinoHunt* game, Player *player) : RoomObject(currentRoom, game), player(player) {}

Weapon::~Weapon() {
    currentRoom = nullptr;
    player = nullptr;
}

DartGun::DartGun(Room* currentRoom, DinoHunt* game, Player *player) : Weapon(currentRoom, game, player) {}

void DartGun::playerInteraction(Room* playersRoom) {
    player->giveDartAmmo(1);
}

char DartGun::debugIcon() {
    return 'd';
}

FlareGun::FlareGun(Room* currentRoom, DinoHunt* game, Player *player) : Weapon(currentRoom, game, player) {}

void FlareGun::playerInteraction(Room* playersRoom) {
    player->giveFlareAmmo(1);
}

char FlareGun::debugIcon() {
    return '>';
}

DartGun::~DartGun() {}
FlareGun::~FlareGun() {}
