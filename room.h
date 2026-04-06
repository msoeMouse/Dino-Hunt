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
    Room* currentRoom;
public:
    RoomObject();
    void giveHint(Room* roomReference);
    void playerInteraction(Room* playersRoom);
    void remove();
};

#endif //DINO_HUNT_ROOM_H