//
// Created by bricklj on 4/6/2026.
// Includes the weapon base class and both derived weapons
//

#ifndef DINO_HUNT_WEAPONS_H
#define DINO_HUNT_WEAPONS_H
#include "room.h"
#include "roomObject.h"
#include "player.h"

/**
 * @class Weapon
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
    Weapon(Room* currentRoom, DinoHunt* game, Player *player);

    /**
     * @brief removes references to the room and player
     */
    ~Weapon() override;
};

/**
 * @class DartGun
 * @brief Gives more ammo to the default weapon
 */
class DartGun : public Weapon {
public:
    DartGun(Room* currentRoom, DinoHunt* game, Player *player);
    /**
     * Give the player DartGun ammo if they are in this room
     * @param playersRoom checks if the current room is the same
     * as the room the player is currently in
     */
    void playerInteraction(Room* playersRoom);

    /**
     * @brief removes references to the room and player
     */
    ~DartGun() override;

    /**
     * @brief returns the DartGun icon
     * @return d
     */
    char debugIcon() override;
};

/**
 * @class FlareGun
 * @brief Gives more ammo to the Flare Gun weapon
 */
class FlareGun : public Weapon {
public:
    FlareGun(Room* currentRoom, DinoHunt* game, Player *player);
    /**
     * Give the player FlareGun ammo if they are in this room
     * @param playersRoom checks if the current room is the same
     * as the room the player is currently in
     */
    void playerInteraction(Room* playersRoom);

    /**
     * @brief removes references to the room and player
     */
    ~FlareGun() override;

    /**
     * @brief returns the Flare Gun icon
     * @return <
     */
    char debugIcon() override;
};

#endif //DINO_HUNT_WEAPONS_H