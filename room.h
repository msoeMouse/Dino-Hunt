//
// Created by bricklj on 4/6/2026.
//

#ifndef DINO_HUNT_ROOM_H
#define DINO_HUNT_ROOM_H

class Room {
private:
    Room* northRoom;
    Room* southRoom;
    Room* eastRoom;
    Room* westRoom;

    bool hasForest;

public:
    Room();
    ~Room();
    /**
     * @brief calls a static method to give hint text for everything on this tile
     */
    void hintText();

    /**
     * @brief When a dense forest is created, call this method so the tile can override hint text
     */
    void setDenseForest(bool hasForest);

    void setNorthRoom(Room* northRoom);
    void setSouthRoom(Room* southRoom);
    void setEastRoom(Room* eastRoom);
    void setWestRoom(Room* westRoom);
};

#endif //DINO_HUNT_ROOM_H