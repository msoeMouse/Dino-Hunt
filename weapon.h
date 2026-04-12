//
// Created by bricklj on 4/6/2026.
// Includes the weapon base class and both derived weapons
//

#ifndef DINO_HUNT_WEAPON_H
#define DINO_HUNT_WEAPON_H
#include "room.h"
#include "roomObject.h"
#include "player.h"

/**
 * @brief items the player can pickup
 * Weapons modify the ammo count of the player, allowing them to shoot
 * weapons more often
 */
class Weapon: public RoomObject {
protected:
    Player* player;
public:
    /**
     * @brief creates a weapon with a player to give ammo to
     */
    Weapon(Room* currentRoom, Player* player) : RoomObject(currentRoom), player(player) {}
};

/**
 * @brief Gives more ammo to the default weapon
 */
class DartGun: public Weapon {
public:
    DartGun(Room* currentRoom, Player* player) : Weapon(currentRoom, player) {}
    /**
     * Give the player DartGun ammo if they are in this room
     * @param playersRoom checks if the current room is the same
     * as the room the player is currently in
     */
    void playerInteraction(Room* playersRoom) override;
};

/**
 * @brief Gives more ammo to the Flare Gun weapon
 */
class FlareGun: public Weapon {
public:
    FlareGun(Room* currentRoom, Player* player) : Weapon(currentRoom, player) {}
    /**
     * Give the player FlareGun ammo if they are in this room
     * @param playersRoom checks if the current room is the same
     * as the room the player is currently in
     */
    void playerInteraction(Room* playersRoom) override;
};

#endif DINO_HUNT_WEAPON_H