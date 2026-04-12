//
// Created by biehnm on 4/9/2026.
//

#include "player.h"
#include <iostream>

Player::Player(Room* startRoom) : currentRoom(startRoom), dartAmmo(5), flareAmmo(0) {}

int Player::getDartAmmo() const {
    return dartAmmo;
}

void Player::giveDartAmmo(int ammo) {
    dartAmmo += ammo;
}

int Player::getFlareAmmo() const {
    return flareAmmo;
}

void Player::giveFlareAmmo(int ammo) {
    flareAmmo += ammo;
}

void Player::moveToRoom(Room* destination) {
    currentRoom = destination;
}

void Player::shootDart(std::string direction) {
    if (dartAmmo > 0) {
        dartAmmo--;
        std::cout << "You fire a dart " << direction << "!" << std::endl;
        // Check rooms in direction for potential enemy
    } else {
        std::cout << "No darts left!" << std::endl;
    }
}

void Player::shootFlare() {
    if (flareAmmo > 0) {
        flareAmmo--;
        std::cout << "A flare lights up the nearby jungle!" << std::endl;
        // Reveal neighboring square hazards
    }
}
