//
// Created by bricklj on 4/6/2026.
//

#ifndef DINO_HUNT_ROOM_OBJECT_H
#define DINO_HUNT_ROOM_OBJECT_H
#include "room.h"

class RoomObject {
protected:
    Room* currentRoom;
public:
    RoomObject();
    RoomObject(Room* currentRoom);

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
     * @brief remove myself from the game
     */
    void remove();
};

#endif //DINO_HUNT_ROOM_OBJECT_H