//
// Created by bricklj on 4/6/2026.
// Includes the weapon base class and both derived weapons
//

#ifndef DINO_HUNT_WEAPONS_H
#define DINO_HUNT_WEAPONS_H
#include "room.h"
#include "roomObject.h"

/**
 * @brief items the player can pickup
 * Weapons modify the ammo count of the player, allowing them to shoot
 * weapons more often
 */
class Weapon: public RoomObject {
protected:
    //Player* player;
public:
    /**
     * @brief creates a weapon with a player to give ammo to
     */
    //Weapon(Player* player);
};

/**
 * @brief Gives more ammo to the default weapon
 */
class DartGun: public Weapon {
public:
    /**
     * Give the player DartGun ammo if they are in this room
     * @param playersRoom checks if the current room is the same
     * as the room the player is currently in
     */
    void playerInteraction(Room* playersRoom);
};

/**
 * @brief Gives more ammo to the Flare Gun weapon
 */
class FlareGun: public Weapon {
public:
    /**
     * Give the player FlareGun ammo if they are in this room
     * @param playersRoom checks if the current room is the same
     * as the room the player is currently in
     */
    void playerInteraction(Room* playersRoom);
};

#endif //DINO_HUNT_WEAPONS_H