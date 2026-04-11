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
    /**
     * @brief calls a static method to give hint text for everything on this tile
     */
    void hintText();
    Room* getNeighboringRooms();
    /**
     * @brief When a dense forest is created, call this method so the tile can override hint text
     */
    void setDenseForest(bool hasForest);
};

#endif //DINO_HUNT_ROOM_H