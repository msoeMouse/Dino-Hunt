//
// Created by bricklj on 4/6/2026.
//

#ifndef DINO_HUNT_ROOM_H
#define DINO_HUNT_ROOM_H

#include "roomObject.h"
#include <vector>
class Room {
private:
    Room* northRoom;
    Room* southRoom;
    Room* eastRoom;
    Room* westRoom;

    bool hasForest;
    std::vector<RoomObject*> objects;

public:
    Room();
    ~Room();

    Room* getNorth() const {
        return northRoom;
    }

    Room* getSouth() const {
        return southRoom;
    }

    Room* getEast() const {
        return eastRoom;
    }

    Room* getWest() const {
        return westRoom;
    }

    void addObject(RoomObject* obj) {
        objects.push_back(obj);
    }

    void removeObject(RoomObject* obj);

    const std::vector<RoomObject*>& getObjects() const {
        return objects;
    }
    /**
     * @brief calls a static method to give hint text for everything on this tile
     */
    void hintText();

    /**
     * @brief When a dense forest is created, call this method so the tile can override hint text
     */
    void setDenseForest(bool hasForest);
    bool getHasForest() const {
        return hasForest;
    }
    void setNorthRoom(Room* northRoom);
    void setSouthRoom(Room* southRoom);
    void setEastRoom(Room* eastRoom);
    void setWestRoom(Room* westRoom);
};

#endif //DINO_HUNT_ROOM_H