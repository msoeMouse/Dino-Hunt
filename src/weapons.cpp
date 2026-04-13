//
// Created by bricklj on 4/7/2026.
//

#include "weapons.h"

#include <iostream>
#include <ostream>

Weapon::Weapon(Room* currentRoom, DinoHunt* game, Player *player) : RoomObject(currentRoom, game), player(player) {}

Weapon::~Weapon() {
    currentRoom = nullptr;
    player = nullptr;
}

DartGun::DartGun(Room* currentRoom, DinoHunt* game, Player *player) : Weapon(currentRoom, game, player) {}

void DartGun::playerInteraction(Room* playersRoom) {
    // Provides dart ammo on pickup
    player->giveDartAmmo(1);
    std::cout << "You found a dart!" << std::endl;
    remove();
}

char DartGun::debugIcon() {
    return 'd';
}

FlareGun::FlareGun(Room* currentRoom, DinoHunt* game, Player *player) : Weapon(currentRoom, game, player) {}

void FlareGun::playerInteraction(Room* playersRoom) {
    // Provides flare ammo on pickup
    player->giveFlareAmmo(1);
    std::cout << "You found a flare!" << std::endl;
    remove();
}

char FlareGun::debugIcon() {
    return '>';
}

DartGun::~DartGun() {}
FlareGun::~FlareGun() {}
