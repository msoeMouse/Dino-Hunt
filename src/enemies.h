//
// Created by biehnm on 4/9/2026.
//

#ifndef DINO_HUNT_ENEMIES_H
#define DINO_HUNT_ENEMIES_H

#include "room.h"
#include "roomObject.h"

/**
 * @class Enemy
 * @brief object that can kill or be killed by the player
 */
class Enemy : public RoomObject {
public:
    /**
     * @brief An enemy that the player can kill.
     * @param startRoom room this enemy starts in
     * @param game game this belongs to
     */
    Enemy(Room* startRoom, DinoHunt* game) : RoomObject(startRoom, game) {}
};

/**
 * @class Rex
 * @brief Main hazard of the game
 */
class Rex : public Enemy {
public:
    /**
     * @brief The rex is the pivotal enemy. Kill it and win the game.
     * @param startRoom room this enemy starts in
     * @param game game this belongs to
     */
    Rex(Room* startRoom, DinoHunt* game);

    /**
     * @brief when hit by a dart, end the game
     */
    void remove() override;
    /**
     * @brief give a hint to my location
     */
    void giveHint() override;
    /**
     * @brief kill the player if I share this room
     * @param playersRoom check if this is the same room I occupy
     */
    void playerInteraction(Room* playersRoom) override;

    /**
     * @brief return a debug icon
     * @return $
     */
    char debugIcon() override;
};

/**
 * @class Raptor
 * @brief minor enemy that can be slain, but won't win the game
 */
class Raptor : public Enemy {
public:
    /**
     * @brief Enemy that can kill the player and be killed
     * The raptor can be killed but won't end the game.
     * Occupying the same tile as the raptor will kill the player.
     * @param startRoom room this enemy starts in
     * @param game game this belongs to
     */
    Raptor(Room* startRoom, DinoHunt* game);

    /**
     * @brief when hit by a dart, remove myself
     */
    void remove() override;

    /**
     * @brief give a hint to my location
     */
    void giveHint() override;

    /**
     * @brief kill the player if I share this room
     * @param playersRoom check if this is the same room I occupy
     */
    void playerInteraction(Room* playersRoom) override;

    /**
     * @brief return a debug icon
     * @return r
     */
    char debugIcon() override;

};
#endif //DINO_HUNT_ENEMIES_H