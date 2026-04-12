//
// Created by bricklj on 4/6/2026.
//

#ifndef DINO_HUNT_ROOM_OBJECT_H
#define DINO_HUNT_ROOM_OBJECT_H
#include "room.h"
class DinoHunt;

class RoomObject {
protected:
    Room* currentRoom;
    DinoHunt* game;
public:
    RoomObject();
    RoomObject(Room* currentRoom, DinoHunt* game);

    virtual ~RoomObject();

    /**
     * @brief displays hint text to let the player know an object is nearby
     * @param roomReference checks against rooms the player is nearby to give the hint
     */
    virtual void giveHint(Room* roomReference);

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
     * If roomReference is the room this object is pointing to, return an icon appropriate for the object.
     * @param roomReference am I pointing to roomReference?
     * @return a character
     */
    static char debugIcon(Room* roomReference);

    /**
     * @brief remove myself from the game
     */
    virtual void remove();

    virtual void moveRandom() {}
};

#endif //DINO_HUNT_ROOM_OBJECT_H