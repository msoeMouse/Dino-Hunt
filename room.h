//
// Created by bricklj on 4/6/2026.
//

#ifndef DINO_HUNT_ROOM_H
#define DINO_HUNT_ROOM_H

class Room {
private:
    Room* neighboringRooms;
    bool hasForest;

public:
    Room();
    void hintText();
    Room* getNeighboringRooms();
    void setDenseForest(bool hasForest);
};

class RoomObject {
protected:
    Room* currentRoom;
public:
    RoomObject();
    RoomObject(Room* currentRoom);

    /**
     * @brief displays hint text to let the player know an object is nearby
     * @param roomReference checks against rooms the player is nearby to give the hint
     */
    virtual void giveHint(Room* roomReference);
    virtual void playerInteraction(Room* playersRoom);
    void remove();
};

#endif //DINO_HUNT_ROOM_H