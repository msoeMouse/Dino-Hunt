//
// Created by biehnm on 4/9/2026.
//

#ifndef DINO_HUNT_PLAYER_H
#define DINO_HUNT_PLAYER_H

#include "room.h"
#include <string>

/**
 * @class Player
 * @brief Represents the human controlled player
 * Tracks current location, ammo levels, and handles combat actions
 */
class Player {
private:
    int dartAmmo;
    int flareAmmo;
    Room* currentRoom;

public:
    /**
     * Creates the player objects in a given room
     * @param startRoom Room to point to as starting room
     */
    Player(Room* startRoom);

    /**
     * @brief deletes the currentRoom
     */
    ~Player();

    /**
     * @brief gets current room of the player
     * @return pointer to the room the player is in
     */
    Room* getCurrentRoom() const;

    /**
     * @brief gets the Dart Ammo of the player
     * @return amount of ammo in the player's primary weapon
     */
    int getDartAmmo() const;

    /**
     * @brief Increments the player's primary ammo
     * @param ammo amount of ammo to give
     */
    void giveDartAmmo(int ammo);

    /**
     * @brief Increments the player's secondary ammo
     * @param ammo amount of ammo to give
     */
    void giveFlareAmmo(int ammo);

    /**
     * @brief Shoots a dart in a given direction
     * @param direction north, south, east, or west
     */
    void shootDart(std::string direction);

    /**
     * @brief helper method for flare that determines what targets it looks at
     * Based on the icon of a room's contents, returns information about a room
     * @param dir direction of the flare's shot
     * @param objects objects in the room
     */
    void determineHazard(std::string dir, const std::vector<RoomObject *> &objects);

    /**
     * @brief Shoots a flare, revealing nearby tiles
     */
    void shootFlare();

    /**
     * @brief Changes the currentRoom pointer to destination
     * @param destination room to move the player to
     */
    void moveToRoom(Room* destination);
};
#endif //DINO_HUNT_PLAYER_H