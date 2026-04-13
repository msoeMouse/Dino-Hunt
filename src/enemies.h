//
// Created by biehnm on 4/9/2026.
//

#ifndef DINO_HUNT_ENEMIES_H
#define DINO_HUNT_ENEMIES_H

#include "room.h"
#include "roomObject.h"

class Enemy : public RoomObject {
public:
    Enemy(Room* startRoom, DinoHunt* game) : RoomObject(startRoom, game) {}
};

class Rex : public Enemy {
public:
    Rex(Room* startRoom, DinoHunt* game);

    /**
     * @brief when hit by a dart, end the game
     */
    void remove() override;
    /**
     * @brief give a hint to my location
     */
    void giveHint() override;
    void playerInteraction(Room* playersRoom) override;
    char debugIcon() override;
};

class Raptor : public Enemy {
public:
    Raptor(Room* startRoom, DinoHunt* game);

    /**
     * @brief when hit by a dart, remove myself
     */
    void remove() override;

    /**
     * @brief give a hint to my location
     */
    void giveHint() override;
    void playerInteraction(Room* playersRoom) override;
    char debugIcon() override;

};
#endif //DINO_HUNT_ENEMIES_H