//
// Created by bricklj on 4/6/2026.
//

#ifndef DINO_HUNT_ROOM_H
#define DINO_HUNT_ROOM_H
#include <vector>

class RoomObject;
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

    /**
     * @brief Add an object to this room's memory of objects
     * @param obj RoomObject to add
     */
    void addObject(RoomObject* obj) {
        objects.push_back(obj);
    }

    /**
     * @brief Remove an object to this room's memory of objects
     * @param obj RoomObject to remove
     */
    void removeObject(RoomObject* obj);

    /**
     * @brief get the objects in this room
     * @return list of RoomObjects
     */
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

    /**
     * @brief reference the room above this one
     * @param northRoom room above this one
     */
    void setNorthRoom(Room* northRoom);
    /**
     * @brief reference the room below this one
     * @param southRoom room below this one
     */
    void setSouthRoom(Room* southRoom);
    /**
     * @brief reference the room east of this one
     * @param eastRoom room right of this one
     */
    void setEastRoom(Room* eastRoom);
    /**
     * @brief reference the room west of this one
     * @param westRoom room left of this one
     */
    void setWestRoom(Room* westRoom);
};

#endif //DINO_HUNT_ROOM_H