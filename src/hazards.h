//
// Created by bricklj on 4/6/2026.
//

#ifndef DINO_HUNT_HAZARDS_H
#define DINO_HUNT_HAZARDS_H
#include "room.h"
#include "roomObject.h"

/**
 * @class Hazard
 * @brief A static hazard that can be in a room
 * The hazards are immovable objects that interact with the player or other
 * RoomObjects when they occupy the same space. The pit will harm the player
 * and the DenseForest obscures information
 * Only one type of hazard can occupy a tile
 */
class Hazard: public RoomObject {
public:
    /**
     * @brief creates a generic hazard
     * use a derived class for this
     * @param startRoom The first room this hazard should point to
     * @param game Game this belongs to
     */
    Hazard(Room* startRoom, DinoHunt* game) : RoomObject(startRoom, game) {}
};

/**
 * @class Pit
 * @brief A pit that the player falls down
 * If the player is on the same tile as this, end the game
 */
class Pit: public Hazard {
public:
    /**
     * @brief A pit that can kill the player if walked on
     * @param startRoom room this spawns in
     * @param game game this belongs to
     */
    Pit(Room* startRoom, DinoHunt* game) : Hazard(startRoom, game) {}
    /**
     * @brief End the game if the player shares this room
     * @param playersRoom checks if the current room is the same
     * as the room the player is currently in
     */
    void playerInteraction(Room* playersRoom) override;

    /**
     * @brief Gives hint text for this object
     */
    void giveHint() override;

    /**
     * @brief Gives debug icon for this object
     * @return a character representing this object
     */
    char debugIcon() override;
};

/**
 * @class DenseForest
 * @brief Obscures information
 * Will not kill anyone, but notifies the current room to obscure information
 */
class DenseForest: public Hazard {
public:
    /**
     * @brief A forest that prevents enemies within from being seen
     * @param startRoom room this spawns in
     * @param game game this belongs to
     */
    DenseForest(Room* startRoom, DinoHunt* game) : Hazard(startRoom, game) {}
    /**
     * @brief Notify the player they are in a dense forest when they walk onto it
     * @param playersRoom checks if the current room is the same
     * as the room the player is currently in
     */
    void playerInteraction(Room* playersRoom) override;

    /**
     * @brief Gives hint text for this object
     */
    void giveHint() override;

    /**
     * @brief Gives debug icon for this object
     * @return a character representing this object
     */
    char debugIcon() override;
};

/**
 * @class Pterodactyl
 * @brief teleports the player when walked on
 * Teleports the player when walked on, cannot be killed
 */
class Pterodactyl: public Hazard {
public:
    /**
     * @brief Pterodactyl enemy
     * Teleports the player if on the same tile
     * @param startRoom room this hazard starts in
     * @param game game this belongs to
     */
    Pterodactyl(Room* startRoom, DinoHunt* game) : Hazard(startRoom, game) {}

    /**
     * @brief teleports the player randomly
     * If I share the room with the player, teleport them to another spot
     * @param playersRoom if the player is in the same room as myself
     */
    void playerInteraction(Room* playersRoom) override;

    /**
     * @brief Gives hint text for this object
     */
    void giveHint() override;

    /**
     * @brief Gives debug icon for this object
     * @return a character representing this object
     */
    char debugIcon() override;
};

#endif //DINO_HUNT_HAZARDS_H