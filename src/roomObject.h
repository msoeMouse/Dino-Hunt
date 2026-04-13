//
// Created by bricklj on 4/6/2026.
//

#ifndef DINO_HUNT_ROOM_OBJECT_H
#define DINO_HUNT_ROOM_OBJECT_H
#include "room.h"
class DinoHunt;

/**
 * @class RoomObject
 * @brief an object, enemy, weapon, or hazard in a room
 * Base class for all entities that can occupy a Room
 * Provides interface for player interactions, hints, and debugging
 */
class RoomObject {
protected:
    Room* currentRoom;
    DinoHunt* game;
public:
    /**
     * @brief Default constructor
     */
    RoomObject();

    /**
     * @brief Standard constructor for game objects
     * @param currentRoom Starting location
     * @param game Reference to the main game engine
     */
    RoomObject(Room* currentRoom, DinoHunt* game);

    /**
     * @brief Virtual destructor
     */
    virtual ~RoomObject();

    /**
     * @brief displays hint text to let the player know an object is nearby
     */
    virtual void giveHint();

    /**
     * @brief checks if the player shares the same room as this roomObject, then decide the interaction
     * @param playersRoom compare this room against "this" object to call behavior
     */
    virtual void playerInteraction(Room* playersRoom);

    /**
     * @brief sets the current room of the object
     * @param currentRoom room to set it to
     */
    void setCurrentRoom(Room* currentRoom);

    /**
     * @brief in debug mode, display an object's icon in its room
     * When called as the first object in a room's object list, return an icon appropriate for the object.
     * @return a character
     */
    virtual char debugIcon() = 0;

    /**
     * @brief remove myself from the game
     */
    virtual void remove();

    /**
     * @brief moves the room object randomly
     */
    virtual void moveRandom() {}
};

#endif //DINO_HUNT_ROOM_OBJECT_H