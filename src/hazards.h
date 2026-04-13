//
// Created by bricklj on 4/6/2026.
//

#ifndef DINO_HUNT_HAZARDS_H
#define DINO_HUNT_HAZARDS_H
#include "room.h"
#include "roomObject.h"

/**
 * @brief A static hazard that can be in a room
 * The hazards are immovable objects that interact with the player or other
 * RoomObjects when they occupy the same space. The pit will harm the player
 * and the DenseForest obscures information
 * Only one type of hazard can occupy a tile
 */
class Hazard: public RoomObject {
public:
    Hazard(Room* startRoom, DinoHunt* game) : RoomObject(startRoom, game) {}
};

/**
 * @brief A pit that the player falls down
 * If the player is on the same tile as this, end the game
 */
class Pit: public Hazard {
public:
    Pit(Room* startRoom, DinoHunt* game) : Hazard(startRoom, game) {}
    /**
     * End the game if the player shares this room
     * @param playersRoom checks if the current room is the same
     * as the room the player is currently in
     */
    void playerInteraction(Room* playersRoom) override;
    void giveHint(Room* roomReference) override;
    char debugIcon() override;
};

/**
 * @brief Obscures information
 * Will not kill anyone, but notifies the current room to obscure information
 */
class DenseForest: public Hazard {
public:
    DenseForest(Room* startRoom, DinoHunt* game) : Hazard(startRoom, game) {}
    /**
     * Notify the player they are in a dense forest when they walk onto it
     * @param playersRoom checks if the current room is the same
     * as the room the player is currently in
     */
    void playerInteraction(Room* playersRoom) override;

    /**
     * @brief Hitns
     * @param roomReference
     */
    void giveHint(Room* roomReference) override;
    char debugIcon() override;
};

/**
 * @brief teleports the player when walked on, can be defeated
 */
class Pterodactyl: public Hazard {
public:
    Pterodactyl(Room* startRoom, DinoHunt* game) : Hazard(startRoom, game) {}
    void playerInteraction(Room* playersRoom) override;
    void giveHint(Room* roomReference) override;
    char debugIcon() override;
};

#endif //DINO_HUNT_HAZARDS_H